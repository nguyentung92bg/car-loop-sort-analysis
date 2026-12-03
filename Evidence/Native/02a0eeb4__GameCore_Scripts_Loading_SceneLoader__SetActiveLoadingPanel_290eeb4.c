/* IL2CPP: _GameCore.Scripts.Loading.SceneLoader$$SetActiveLoadingPanel
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Loading_SceneLoader__SetActiveLoadingPanel (_GameCore_Scripts_Loading_SceneLoader_o* __this, bool status, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Loading.SceneLoader$$SetActiveLoadingPanel
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Loading_SceneLoader__SetActiveLoadingPanel
   (_GameCore_Scripts_Loading_SceneLoader_o* __this, bool status, const MethodInfo* method); */

void _GameCore_Scripts_Loading_SceneLoader__SetActiveLoadingPanel_290eeb4
               (undefined8 param_1,undefined1 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06072f20;
  if ((bRam000000000646d873 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072f20);
    bRam000000000646d873 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_50 = CONCAT71(uStack_50._1_7_,param_2) & 0xffffffffffffff01;
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_Loading_SceneLoader__SetActiveLoadingPanel_d__10__MoveNext_2910d04(&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
                    /* try { // try from 02a0ef64 to 02b0ef6b has its CatchHandler @ 02a0efc4 */
                    /* try { // try from 02a0ef6c to 02b0efdb has its CatchHandler @ 02a0eeb0 */
  return;
}

