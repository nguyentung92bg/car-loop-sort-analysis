/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$get_WebRequestTimeOut
int32_t _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_WebRequestTimeOut (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$get_WebRequestTimeOut
   int32_t _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_WebRequestTimeOut (const
   MethodInfo* method); */

undefined4
_GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_WebRequestTimeOut_2954b64(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06075238;
                    /* try { // try from 02a54b74 to 02b54b7b has its CatchHandler @ 02a54ba4 */
                    /* try { // try from 02a54b7c to 02b54b83 has its CatchHandler @ 02a54ba8 */
  if ((bRam000000000646dae4 & 1) == 0) {
                    /* try { // try from 02a54b84 to 02b54b8f has its CatchHandler @ 02a54ba4 */
    FUN_028c25b8(PTR_DAT_06075238);
                    /* try { // try from 02a54b90 to 02b54b9b has its CatchHandler @ 02a54ba8 */
    bRam000000000646dae4 = 1;
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a54a34 with catch @ 02a54b9c
                       try { // try from 02a54b9c to 02b54bbf has its CatchHandler @ 02a548c0 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a54a48 with catch @ 02a54ba0
                        */
    FUN_028c272c();
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a54a64 with catch @ 02a54ba4
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02a54b74 with catch @ 02a54ba4
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02a54b84 with catch @ 02a54ba4
                        */
  lVar2 = _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Settings_29549fc();
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a54a94 with catch @ 02a54ba8
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02a54b7c with catch @ 02a54ba8
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02a54b90 with catch @ 02a54ba8
                        */
  if (lVar2 != 0) {
    return *(undefined4 *)(lVar2 + 0x30);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

