/** @file
  manet bring-up probe, packaged as a UEFI application.

  Launched by BDS from \EFI\BOOT\BOOTAA64.EFI rather than dispatched as a DXE
  driver, so the same code proves two things at once: that the ESP on logfs is
  reachable by the firmware, and that the splash framebuffer accepts our pixels.
  It paints the symmetric frame, holds it for ten seconds, then returns so the
  normal boot path can continue.

  Copyright (c) 2026, manet bring-up. SPDX-License-Identifier: BSD-2-Clause-Patent
**/
#include <Uefi.h>
#include <Library/UefiBootServicesTableLib.h>
#include <Library/DebugLib.h>

#define MANET_FB_BASE    0xFC400000ULL   /* cont_splash_region */
#define MANET_FB_WIDTH   1440U           /* panel active width            */
#define MANET_FB_HEIGHT  3200U
#define MANET_FB_STRIDE  MANET_FB_WIDTH  /* one line of pixels per row    */

#define EDGE             8U
#define DOT              64U
#define HOLD_SECONDS     10U

/* PixelBlueGreenRedReserved8BitPerColor -> 0x00RRGGBB */
#define COL_BG      0x00202020U
#define COL_WHITE   0x00FFFFFFU
#define COL_RED     0x00FF0000U
#define COL_GREEN   0x0000FF00U
#define COL_BLUE    0x000000FFU
#define COL_YELLOW  0x00FFFF00U

STATIC volatile UINT32  *mFb;

STATIC
VOID
FillRect (
  IN UINTN   X0,
  IN UINTN   Y0,
  IN UINTN   W,
  IN UINTN   H,
  IN UINT32  Pixel
  )
{
  UINTN  X, Y;

  for (Y = Y0; Y < Y0 + H; Y++) {
    for (X = X0; X < X0 + W; X++) {
      mFb[Y * MANET_FB_STRIDE + X] = Pixel;
    }
  }
}

STATIC
VOID
PaintFrame (
  VOID
  )
{
  UINTN  X, Y;

  for (Y = 0; Y < MANET_FB_HEIGHT; Y++) {
    for (X = 0; X < MANET_FB_WIDTH; X++) {
      mFb[Y * MANET_FB_STRIDE + X] = COL_BG;
    }
  }

  FillRect (0, 0, MANET_FB_WIDTH, EDGE, COL_WHITE);
  FillRect (0, MANET_FB_HEIGHT - EDGE, MANET_FB_WIDTH, EDGE, COL_WHITE);
  FillRect (0, 0, EDGE, MANET_FB_HEIGHT, COL_WHITE);
  FillRect (MANET_FB_WIDTH - EDGE, 0, EDGE, MANET_FB_HEIGHT, COL_WHITE);

  FillRect (MANET_FB_WIDTH / 2 - EDGE / 2, 0, EDGE, MANET_FB_HEIGHT, COL_WHITE);
  FillRect (0, MANET_FB_HEIGHT / 2 - EDGE / 2, MANET_FB_WIDTH, EDGE, COL_WHITE);

  FillRect (EDGE * 3, EDGE * 3, DOT, DOT, COL_RED);
  FillRect (MANET_FB_WIDTH - EDGE * 3 - DOT, EDGE * 3, DOT, DOT, COL_GREEN);
  FillRect (EDGE * 3, MANET_FB_HEIGHT - EDGE * 3 - DOT, DOT, DOT, COL_BLUE);
  FillRect (MANET_FB_WIDTH - EDGE * 3 - DOT, MANET_FB_HEIGHT - EDGE * 3 - DOT, DOT, DOT, COL_YELLOW);
}

EFI_STATUS
EFIAPI
ManetProbeEntry (
  IN EFI_HANDLE        ImageHandle,
  IN EFI_SYSTEM_TABLE  *SystemTable
  )
{
  mFb = (volatile UINT32 *)(UINTN)MANET_FB_BASE;

  DEBUG ((EFI_D_ERROR, "ManetProbe(app): entry fb=0x%lx %ux%u\n",
          (UINT64)MANET_FB_BASE, MANET_FB_WIDTH, MANET_FB_HEIGHT));

  /* BDS has already connected ConOut by the time an application runs */
  if ((SystemTable != NULL) && (SystemTable->ConOut != NULL)) {
    SystemTable->ConOut->OutputString (
                            SystemTable->ConOut,
                            L"\r\n"
                            L"MANET PROBE (application)\r\n"
                            L"loaded from \\EFI\\BOOT\\BOOTAA64.EFI\r\n"
                            L"framebuffer 0xFC400000  1440x3200  stride 1440\r\n"
                            L"red tl / green tr / blue bl / yellow br\r\n"
                            );
  }

  PaintFrame ();

  DEBUG ((EFI_D_ERROR, "ManetProbe(app): frame painted, holding %u s\n", HOLD_SECONDS));

  gBS->Stall (HOLD_SECONDS * 1000000);

  /* An application that merely returns makes BDS relaunch the same boot option
     forever, so the probe resets the machine itself once the frame has been on
     screen: that also proves RuntimeServices is alive. */
  DEBUG ((EFI_D_ERROR, "ManetProbe(app): cold reset\n"));
  SystemTable->RuntimeServices->ResetSystem (EfiResetCold, EFI_SUCCESS, 0, NULL);

  while (TRUE) {
    gBS->Stall (1000000);
  }

  return EFI_SUCCESS;
}
