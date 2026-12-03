/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$get_Settings
_GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings_o* _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Settings (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$get_Settings
   _GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings_o*
   _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Settings (const MethodInfo*
   method); */

undefined8 _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Settings_29549fc(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_060713c8;
  if ((bRam000000000646dae0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646dae0 = 1;
  }
                    /* try { // try from 02a54a34 to 02b54a37 has its CatchHandler @ 02a54b9c */
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
                    /* try { // try from 02a54a48 to 02b54a4f has its CatchHandler @ 02a54ba0 */
    return *(undefined8 *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

