#include <Uefi.h>
#include <Library/UefiBootServicesTableLib.h>
#include <Library/UefiLib.h>
#include <Library/DebugLib.h>

// Entry point for DXE driver
EFI_STATUS
EFIAPI
HelloDxeEntryPoint (
  IN EFI_HANDLE        ImageHandle,
  IN EFI_SYSTEM_TABLE  *SystemTable
  )
{
  DEBUG ((DEBUG_INFO, "HelloDxe: Loaded successfully!\n"));
  
  // Install optional protocols if needed (e.g., for hooking)
  // gBS->InstallProtocolInterface(...);
  
  // Driver stays resident; no exit
  return EFI_SUCCESS;
}