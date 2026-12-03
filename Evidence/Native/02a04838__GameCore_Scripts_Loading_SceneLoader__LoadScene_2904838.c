/* IL2CPP: _GameCore.Scripts.Loading.SceneLoader$$LoadScene
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Loading_SceneLoader__LoadScene (_GameCore_Scripts_Loading_SceneLoader_o* __this, System_String_o* scene, Spine_Unity_SkeletonGraphic_o* customLoadingSkeletonGraphic, bool skipAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Loading.SceneLoader$$LoadScene
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Loading_SceneLoader__LoadScene
   (_GameCore_Scripts_Loading_SceneLoader_o* __this, System_String_o* scene,
   Spine_Unity_SkeletonGraphic_o* customLoadingSkeletonGraphic, bool skipAnimation, const
   MethodInfo* method); */

void _GameCore_Scripts_Loading_SceneLoader__LoadScene_2904838
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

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
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_060728d8;
  if ((bRam000000000646d875 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060728d8);
    bRam000000000646d875 = 1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_80 = param_1;
  thunk_FUN_028d9024(&uStack_80,param_1);
  uStack_88 = param_2;
  thunk_FUN_028d9024(&uStack_88,param_2);
  uStack_78 = param_3;
  thunk_FUN_028d9024(&uStack_78,param_3);
  uStack_70 = CONCAT71(uStack_70._1_7_,param_4) & 0xffffffffffffff01;
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_Loading_SceneLoader__LoadScene_d__12__MoveNext_290fb44(&uStack_a0);
  FUN_029d9c44((ulong)&uStack_a0 | 8,0);
  return;
}

