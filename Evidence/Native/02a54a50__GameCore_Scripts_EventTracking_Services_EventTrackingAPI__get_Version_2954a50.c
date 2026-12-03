/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$get_Version
System_String_o* _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Version (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$get_Version
   System_String_o* _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Version (const
   MethodInfo* method); */

undefined8 _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Version_2954a50(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06075238;
                    /* try { // try from 02a54a64 to 02b54a87 has its CatchHandler @ 02a54ba4 */
  if ((bRam000000000646dae1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075238);
    bRam000000000646dae1 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Settings_29549fc();
                    /* try { // try from 02a54a94 to 02b54adb has its CatchHandler @ 02a54ba8 */
  if (lVar2 != 0) {
    return *(undefined8 *)(lVar2 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

