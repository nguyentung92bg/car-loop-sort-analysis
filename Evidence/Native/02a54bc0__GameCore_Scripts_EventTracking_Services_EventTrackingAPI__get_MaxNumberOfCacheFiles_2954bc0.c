/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$get_MaxNumberOfCacheFiles
int32_t _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_MaxNumberOfCacheFiles (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$get_MaxNumberOfCacheFiles
   int32_t _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_MaxNumberOfCacheFiles
   (const MethodInfo* method); */

undefined4
_GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_MaxNumberOfCacheFiles_2954bc0(void)

{
  undefined *puVar1;
  long lVar2;
  
                    /* try { // try from 02a54bc0 to 02b54bc3 has its CatchHandler @ 02a54bd0 */
  puVar1 = PTR_DAT_06075238;
                    /* catch() { ... } // from try @ 02a54bc0 with catch @ 02a54bd0 */
  if ((bRam000000000646dae5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075238);
    bRam000000000646dae5 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Settings_29549fc();
  if (lVar2 != 0) {
                    /* try { // try from 02a54c08 to 02b54c2f has its CatchHandler @ 02a54c44 */
    return *(undefined4 *)(lVar2 + 0x38);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

