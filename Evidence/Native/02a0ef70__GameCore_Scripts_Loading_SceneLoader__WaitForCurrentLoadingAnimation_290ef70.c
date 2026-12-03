/* IL2CPP: _GameCore.Scripts.Loading.SceneLoader$$WaitForCurrentLoadingAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Loading_SceneLoader__WaitForCurrentLoadingAnimation (_GameCore_Scripts_Loading_SceneLoader_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Loading.SceneLoader$$WaitForCurrentLoadingAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_Loading_SceneLoader__WaitForCurrentLoadingAnimation
   (_GameCore_Scripts_Loading_SceneLoader_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Loading_SceneLoader__WaitForCurrentLoadingAnimation_290ef70
               (undefined8 param_1)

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
  
  puVar1 = PTR_DAT_06072f28;
  if ((bRam000000000646d874 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072f28);
    bRam000000000646d874 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
                    /* catch() { ... } // from try @ 02a0ef64 with catch @ 02a0efc4 */
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
                    /* catch() { ... } // from try @ 02a0f03c with catch @ 02a0efdc */
  lVar3 = *(long *)puVar1;
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Scripts_Loading_SceneLoader__WaitForCurrentLoadingAnimation_d__11__MoveNext_2912588
            (&uStack_60,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}

