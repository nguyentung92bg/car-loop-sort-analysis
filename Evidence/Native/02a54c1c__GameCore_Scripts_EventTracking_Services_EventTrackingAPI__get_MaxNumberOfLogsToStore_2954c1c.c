/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$get_MaxNumberOfLogsToStore
int32_t _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_MaxNumberOfLogsToStore (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$get_MaxNumberOfLogsToStore
   int32_t _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_MaxNumberOfLogsToStore
   (const MethodInfo* method); */

undefined4
_GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_MaxNumberOfLogsToStore_2954c1c(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06075238;
                    /* try { // try from 02a54c30 to 02b54c3b has its CatchHandler @ 02a548c0 */
  if ((bRam000000000646dae6 & 1) == 0) {
                    /* try { // try from 02a54c3c to 02b54c43 has its CatchHandler @ 02a54c44 */
    FUN_028c25b8(PTR_DAT_06075238);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a54c08 with catch @ 02a54c44
                       catch(type#2 @ 00000000) { ... } // from try @ 02a54c3c with catch @ 02a54c44
                        */
    bRam000000000646dae6 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Settings_29549fc();
  if (lVar2 != 0) {
    return *(undefined4 *)(lVar2 + 0x34);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

