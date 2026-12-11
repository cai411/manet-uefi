  INF MdeModulePkg/Core/Dxe/DxeMain.inf
  INF MdeModulePkg/Universal/PCD/Dxe/Pcd.inf

  INF Binaries/manet/QcomPkg/Drivers/EnvDxeEnhanced/EnvDxeEnhanced.inf

  INF MdeModulePkg/Universal/ReportStatusCodeRouter/RuntimeDxe/ReportStatusCodeRouterRuntimeDxe.inf
  INF MdeModulePkg/Universal/StatusCodeHandler/RuntimeDxe/StatusCodeHandlerRuntimeDxe.inf
  INF ArmPkg/Drivers/CpuDxe/CpuDxe.inf
  INF MdeModulePkg/Core/RuntimeDxe/RuntimeDxe.inf
  INF MdeModulePkg/Universal/SecurityStubDxe/SecurityStubDxe.inf

  INF Binaries/manet/QcomPkg/Drivers/ShmBridgeDxeLA/ShmBridgeDxeLA.inf
  INF Binaries/manet/QcomPkg/Drivers/ScmDxeCompat/ScmDxeCompat.inf
  INF Binaries/manet/QcomPkg/Drivers/TzDxeLA/TzDxeLA.inf

  INF MdeModulePkg/Universal/WatchdogTimerDxe/WatchdogTimer.inf
  INF MdeModulePkg/Universal/CapsuleRuntimeDxe/CapsuleRuntimeDxe.inf
  INF MdeModulePkg/Universal/Variable/RuntimeDxe/VariableRuntimeDxe.inf
  INF EmbeddedPkg/EmbeddedMonotonicCounter/EmbeddedMonotonicCounter.inf
  INF MdeModulePkg/Universal/ResetSystemRuntimeDxe/ResetSystemRuntimeDxe.inf
  INF EmbeddedPkg/RealTimeClockRuntimeDxe/RealTimeClockRuntimeDxe.inf
  INF EmbeddedPkg/MetronomeDxe/MetronomeDxe.inf
  INF MdeModulePkg/Universal/HiiDatabaseDxe/HiiDatabaseDxe.inf
  INF ArmPkg/Drivers/ArmGicDxe/ArmGicDxe.inf
  INF ArmPkg/Drivers/TimerDxe/TimerDxe.inf

  INF Binaries/manet/QcomPkg/Drivers/ChipInfo/ChipInfo.inf
  INF Binaries/manet/QcomPkg/Drivers/PlatformInfoDxeDriver/PlatformInfoDxeDriver.inf
  INF Binaries/manet/QcomPkg/Drivers/DALSys/DALSys.inf
  INF Binaries/manet/QcomPkg/Drivers/HALIOMMU/HALIOMMU.inf
  INF Binaries/manet/QcomPkg/Drivers/HWIODxeDriver/HWIODxeDriver.inf
  INF Binaries/manet/QcomPkg/Drivers/DALTLMM/DALTLMM.inf
  INF Binaries/manet/QcomPkg/Drivers/PmicDxe/PmicDxe.inf

  INF MdeModulePkg/Universal/DevicePathDxe/DevicePathDxe.inf

  INF Binaries/manet/QcomPkg/Drivers/DiskIoDxe/DiskIoDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/PartitionDxe/PartitionDxe.inf

  INF FatPkg/EnhancedFatDxe/Fat.inf
  INF MdeModulePkg/Universal/Disk/UnicodeCollation/EnglishDxe/EnglishDxe.inf

  INF Binaries/manet/QcomPkg/Drivers/UFSDxe/UFSDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/CmdDbDxe/CmdDbDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/PwrUtilsDxe/PwrUtilsDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/RpmhDxe/RpmhDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/NpaDxe/NpaDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/ULogDxe/ULogDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/VcsDxe/VcsDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/ClockDxe/ClockDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/SPMI/SPMI.inf
  INF Binaries/manet/QcomPkg/Drivers/ICBDxe/ICBDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/SmemDxe/SmemDxe.inf

  INF MdeModulePkg/Universal/BdsDxe/BdsDxe.inf

  INF Binaries/manet/QcomPkg/Drivers/RscDxe/RscDxe.inf

  INF EmbeddedPkg/SimpleTextInOutSerial/SimpleTextInOutSerial.inf
  INF MdeModulePkg/Universal/PrintDxe/PrintDxe.inf
  INF MdeModulePkg/Universal/Console/ConPlatformDxe/ConPlatformDxe.inf
  INF MdeModulePkg/Universal/Console/ConSplitterDxe/ConSplitterDxe.inf
  INF MdeModulePkg/Universal/Console/GraphicsConsoleDxe/GraphicsConsoleDxe.inf

!if $(USE_CUSTOM_DISPLAY_DRIVER) == 1
  INF Binaries/manet/QcomPkg/Drivers/CPRDxe/CPRDxe.inf
!endif
  INF Binaries/manet/QcomPkg/Drivers/GpiDxe/GpiDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/SPI/SPI.inf
  INF Binaries/manet/QcomPkg/Drivers/I2C/I2C.inf
  INF Binaries/manet/QcomPkg/Drivers/SdccDxe/SdccDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/FeatureEnablerDxe/FeatureEnablerDxe.inf

!if $(USE_CUSTOM_DISPLAY_DRIVER) == 1
  INF Binaries/manet/QcomPkg/Drivers/DisplayDxe/DisplayDxe.inf
!else
  INF SiliciumPkg/Drivers/SimpleFbDxe/SimpleFbDxe.inf
!endif

  INF Binaries/manet/QcomPkg/Drivers/ButtonsDxe/ButtonsDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/ChargerExDxe/ChargerExDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/IPCCDxe/IPCCDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/Smp2pDxe/Smp2pDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/SSRDxe/SSRDxe.inf
  # Crashes
  #INF Binaries/manet/QcomPkg/Drivers/GlinkDxe/GlinkDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/PmicGlinkDxe/PmicGlinkDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/QcomChargerDxeLA/QcomChargerDxeLA.inf
  INF Binaries/manet/QcomPkg/Drivers/UsbPwrCtrlDxe/UsbPwrCtrlDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/TsensDxe/TsensDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/LimitsDxe/LimitsDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/DDRInfoDxe/DDRInfoDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/UsbfnDwc3Dxe/UsbfnDwc3Dxe.inf
  INF Binaries/manet/QcomPkg/Drivers/XhciPciEmulation/XhciPciEmulation.inf
  INF Binaries/manet/QcomPkg/Drivers/XhciDxe/XhciDxe.inf

  INF MdeModulePkg/Bus/Usb/UsbBusDxe/UsbBusDxe.inf
  INF MdeModulePkg/Bus/Usb/UsbKbDxe/UsbKbDxe.inf
  INF MdeModulePkg/Bus/Usb/UsbMassStorageDxe/UsbMassStorageDxe.inf

  INF Binaries/manet/QcomPkg/Drivers/UsbMsdDxe/UsbMsdDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/UsbDeviceDxe/UsbDeviceDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/UsbConfigDxe/UsbConfigDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/UsbInitDxe/UsbInitDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/UCDxe/UCDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/RngDxe/RngDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/PILDxe/PILDxe.inf
  INF Binaries/manet/QcomPkg/Drivers/PILProxyDxe/PILProxyDxe.inf


  # shennong OEM / extra modules not in giulia's list -- not needed to boot, left out:
  #INF Binaries/shennong/MdeModulePkg/Core/Dxe/DxeMain.inf
  #INF Binaries/shennong/MdeModulePkg/Universal/ReportStatusCodeRouter/RuntimeDxe/RscRtDxe.inf
  #INF Binaries/shennong/MdeModulePkg/Universal/StatusCodeHandler/RuntimeDxe/SCHandlerRtDxe.inf
  #INF Binaries/shennong/ArmPkg/Drivers/CpuDxe/CpuDxe.inf
  #INF Binaries/shennong/MdeModulePkg/Core/RuntimeDxe/RuntimeDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/SecurityStubDxe/SecurityStubDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/VerifiedBootDxe/VerifiedBootDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/PsStateDxe/PsStateDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/WatchdogTimer/WatchdogTimer.inf
  #INF Binaries/manet/QcomPkg/Drivers/CapsuleRuntimeDxe/CapsuleRuntimeDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/VariableDxe/VariableDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/EmbeddedMonotonicCounter/EmbeddedMonotonicCounter.inf
  #INF Binaries/manet/QcomPkg/Drivers/ResetRuntimeDxe/ResetRuntimeDxe.inf
  #INF Binaries/shennong/EmbeddedPkg/RealTimeClockRuntimeDxe/RealTimeClockRuntimeDxe.inf
  #INF Binaries/shennong/EmbeddedPkg/MetronomeDxe/MetronomeDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/HiiDatabase/HiiDatabase.inf
  #INF Binaries/manet/QcomPkg/Drivers/FontDxe/FontDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/QcomWDogDxe/QcomWDogDxe.inf
  #INF Binaries/shennong/ArmPkg/Drivers/ArmGic/ArmGicDxe.inf
  #INF Binaries/shennong/ArmPkg/Drivers/TimerDxe/TimerDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/ProjectInfoDxe/ProjectInfoDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/DevicePathDxe/DevicePathDxe.inf
  #INF Binaries/shennong/FatPkg/EnhancedFatDxe/Fat.inf
  #INF Binaries/shennong/MdeModulePkg/Universal/Disk/UnicodeCollation/EnglishDxe/EnglishDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/FvSimpleFileSystem/FvSimpleFileSystem.inf
  #INF Binaries/manet/QcomPkg/Drivers/QcomBds/QcomBds.inf
  #INF Binaries/shennong/QcomPkg/Application/QcomChargerApp/QcomChargerApp.inf
  #INF Binaries/shennong/QcomPkg/Application/Ebl/Ebl.inf
  #INF Binaries/manet/QcomPkg/Drivers/SimpleTextInOutSerial/SimpleTextInOutSerial.inf
  #INF Binaries/manet/QcomPkg/Drivers/PrintDxe/PrintDxe.inf
  #INF Binaries/shennong/MdeModulePkg/Universal/Console/ConPlatformDxe/ConPlatformDxe.inf
  #INF Binaries/shennong/MdeModulePkg/Universal/Console/ConSplitterDxe/ConSplitterDxe.inf
  #INF Binaries/shennong/MdeModulePkg/Universal/Console/GraphicsConsoleDxe/GraphicsConsoleDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/HSUART/HSUART.inf
  #INF Binaries/manet/QcomPkg/Drivers/ConfigWordsDxe/ConfigWordsDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/QRKSDxe/QRKSDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/GlinkDxe/GlinkDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/UsbBusDxe/UsbBusDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/UsbKbDxe/UsbKbDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/UsbMassStorageDxe/UsbMassStorageDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/SecRSADxe/SecRSADxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/ASN1X509Dxe/ASN1X509Dxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/SPSSDxe/SPSSDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/FvDxe/FvDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/RmVmDxe/RmVmDxe.inf
  #INF Binaries/shennong/MiPkg/Protocol/MiToken/MiToken.inf
  #INF Binaries/manet/QcomPkg/Drivers/ParserDxe/ParserDxe.inf
  #INF Binaries/manet/QcomPkg/Drivers/SerialPortDxe/SerialPortDxe.inf
