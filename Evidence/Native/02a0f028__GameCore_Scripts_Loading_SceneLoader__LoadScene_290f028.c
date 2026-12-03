/* IL2CPP: _GameCore.Scripts.Loading.SceneLoader$$LoadScene
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Loading_SceneLoader__LoadScene (_GameCore_Scripts_Loading_SceneLoader_o* __this, int32_t sceneIndex, Spine_Unity_SkeletonGraphic_o* customLoadingSkeletonGraphic, bool skipAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Loading.SceneLoader$$LoadScene
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Loading_SceneLoader__LoadScene
   (_GameCore_Scripts_Loading_SceneLoader_o* __this, int32_t sceneIndex,
   Spine_Unity_SkeletonGraphic_o* customLoadingSkeletonGraphic, bool skipAnimation, const
   MethodInfo* method); */

void _GameCore_Scripts_Loading_SceneLoader__LoadScene_290f028
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined *puVar1;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulong uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  puVar1 = PTR_DAT_06072f30;
                    /* try { // try from 02a0f038 to 02b0f03b has its CatchHandler @ 02a0f050 */
                    /* try { // try from 02a0f03c to 02b0f0bf has its CatchHandler @ 02a0efdc */
                    /* catch() { ... } // from try @ 02a0f038 with catch @ 02a0f050 */
  if ((bRam000000000646d876 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072f30);
    bRam000000000646d876 = 1;
  }
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_80 = param_1;
  thunk_FUN_028d9024(&uStack_80,param_1);
  uStack_88 = CONCAT44(uStack_88._4_4_,param_2);
  uStack_78 = param_3;
                    /* try { // try from 02a0f0c0 to 02b0f173 has its CatchHandler @ 02a0f0c0
                       catch() { ... } // from try @ 02a0f0c0 with catch @ 02a0f0c0
                       catch() { ... } // from try @ 02a0f17c with catch @ 02a0f0c0 */
  thunk_FUN_028d9024(&uStack_78,param_3);
  uStack_70 = CONCAT71(uStack_70._1_7_,param_4) & 0xffffffffffffff01;
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_Loading_SceneLoader__LoadScene_d__13__MoveNext_291042c(&uStack_a0);
  FUN_029d9c44((ulong)&uStack_a0 | 8,0);
  return;
}

