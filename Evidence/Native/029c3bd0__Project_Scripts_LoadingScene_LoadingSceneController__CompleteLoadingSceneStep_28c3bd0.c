/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$CompleteLoadingSceneStep
void _Project_Scripts_LoadingScene_LoadingSceneController__CompleteLoadingSceneStep (int32_t step, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$CompleteLoadingSceneStep
   void _Project_Scripts_LoadingScene_LoadingSceneController__CompleteLoadingSceneStep (int32_t
   step, const MethodInfo* method); */

void _Project_Scripts_LoadingScene_LoadingSceneController__CompleteLoadingSceneStep_28c3bd0
               (undefined4 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070f20;
                    /* try { // try from 029c3bdc to 02ac3c87 has its CatchHandler @ 029c3bdc
                       catch() { ... } // from try @ 029c3bdc with catch @ 029c3bdc
                       catch() { ... } // from try @ 029c3d30 with catch @ 029c3bdc
                       catch() { ... } // from try @ 029c3dac with catch @ 029c3bdc
                       catch() { ... } // from try @ 029c3e14 with catch @ 029c3bdc */
  if ((bRam000000000646d575 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f20);
    bRam000000000646d575 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x029c3c3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),param_1,*(undefined8 *)(lVar2 + 0x28))
    ;
    return;
  }
  return;
}

