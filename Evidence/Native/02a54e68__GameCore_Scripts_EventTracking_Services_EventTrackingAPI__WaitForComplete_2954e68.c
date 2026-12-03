/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$WaitForComplete
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__WaitForComplete (UnityEngine_Networking_UnityWebRequestAsyncOperation_o* handle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$WaitForComplete
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__WaitForComplete
   (UnityEngine_Networking_UnityWebRequestAsyncOperation_o* handle, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__WaitForComplete_2954e68
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06075260;
                    /* try { // try from 02a54e6c to 02b54e73 has its CatchHandler @ 02a55318 */
                    /* try { // try from 02a54e88 to 02b54eab has its CatchHandler @ 02a553f4 */
  if ((bRam000000000646dae9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075260);
    bRam000000000646dae9 = 1;
  }
                    /* try { // try from 02a54eb8 to 02b54ed7 has its CatchHandler @ 02a5532c */
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
                    /* try { // try from 02a54ee4 to 02b54eeb has its CatchHandler @ 02a55310 */
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__WaitForComplete_d__21__MoveNext_2955c50
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
                    /* try { // try from 02a54f04 to 02b54f27 has its CatchHandler @ 02a55338 */
  return;
}

