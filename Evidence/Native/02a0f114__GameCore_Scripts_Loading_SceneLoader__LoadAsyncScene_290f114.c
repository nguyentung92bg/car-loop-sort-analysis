/* IL2CPP: _GameCore.Scripts.Loading.SceneLoader$$LoadAsyncScene
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Loading_SceneLoader__LoadAsyncScene (_GameCore_Scripts_Loading_SceneLoader_o* __this, int32_t sceneIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Loading.SceneLoader$$LoadAsyncScene
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Loading_SceneLoader__LoadAsyncScene
   (_GameCore_Scripts_Loading_SceneLoader_o* __this, int32_t sceneIndex, const MethodInfo* method);
    */

void _GameCore_Scripts_Loading_SceneLoader__LoadAsyncScene_290f114
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06072f38;
  if ((bRam000000000646d877 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072f38);
    bRam000000000646d877 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
                    /* try { // try from 02a0f174 to 02b0f17b has its CatchHandler @ 02a0f1d4 */
  uStack_48 = param_1;
                    /* try { // try from 02a0f17c to 02b0f1eb has its CatchHandler @ 02a0f0c0 */
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_58 = CONCAT44(uStack_58._4_4_,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_Loading_SceneLoader__LoadAsyncScene_d__14__MoveNext_290f2d0(&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

