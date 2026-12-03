/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$WaitForComplete
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Utilities_Extensions_Extensions__WaitForComplete (UnityEngine_Networking_UnityWebRequestAsyncOperation_o* handle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$WaitForComplete
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_Utilities_Extensions_Extensions__WaitForComplete
   (UnityEngine_Networking_UnityWebRequestAsyncOperation_o* handle, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__WaitForComplete_2d15280(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06089d98;
  if ((bRam000000000646fb79 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089d98);
    bRam000000000646fb79 = 1;
  }
                    /* try { // try from 02e152c8 to 02f152cb has its CatchHandler @ 02e15564 */
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
                    /* try { // try from 02e152e8 to 02f152eb has its CatchHandler @ 02e1555c */
  thunk_FUN_028d9024(&uStack_48,param_1);
  lVar3 = *(long *)puVar1;
                    /* try { // try from 02e152f0 to 02f152fb has its CatchHandler @ 02e15560 */
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
                    /* try { // try from 02e15310 to 02f153db has its CatchHandler @ 02e15570 */
  _GameCore_Scripts_Utilities_Extensions_Extensions__WaitForComplete_d__202__MoveNext_2d180a0
            (&uStack_60,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}

