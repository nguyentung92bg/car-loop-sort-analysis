/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$get_EndPointURL
System_String_o* _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_EndPointURL (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$get_EndPointURL
   System_String_o* _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_EndPointURL
   (const MethodInfo* method); */

undefined8 _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_EndPointURL_2954aac(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06075238;
  if ((bRam000000000646dae2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075238);
    bRam000000000646dae2 = 1;
  }
                    /* try { // try from 02a54adc to 02b54b73 has its CatchHandler @ 02a548c0 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Settings_29549fc();
  if (lVar2 != 0) {
    return *(undefined8 *)(lVar2 + 0x20);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

