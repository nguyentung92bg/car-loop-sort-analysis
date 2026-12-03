/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$GetLoadingStepRatio
float _Project_Scripts_LoadingScene_LoadingSceneController__GetLoadingStepRatio (int32_t step, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$GetLoadingStepRatio
   float _Project_Scripts_LoadingScene_LoadingSceneController__GetLoadingStepRatio (int32_t step,
   const MethodInfo* method); */

float _Project_Scripts_LoadingScene_LoadingSceneController__GetLoadingStepRatio_28c356c(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar3 = PTR_DAT_06070f18;
  puVar2 = PTR_DAT_0606ecf8;
                    /* try { // try from 029c3570 to 02ac3583 has its CatchHandler @ 029c3588 */
                    /* catch() { ... } // from try @ 029c352c with catch @ 029c3584
                       try { // try from 029c3584 to 02ac35ab has its CatchHandler @ 029c3334 */
                    /* catch() { ... } // from try @ 029c3570 with catch @ 029c3588 */
                    /* catch() { ... } // from try @ 029c34f8 with catch @ 029c358c */
                    /* catch() { ... } // from try @ 029c33c8 with catch @ 029c3590 */
  if ((bRam000000000646d56f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ecf0);
    FUN_028c25b8(PTR_DAT_06070f18);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    bRam000000000646d56f = 1;
  }
  puVar1 = PTR_DAT_0606ecf0;
  uVar6 = *(undefined8 *)puVar3;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = System_Type__GetTypeFromHandle_4ec1964(uVar6,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  lVar5 = System_Enum__GetValues_4ee7adc(uVar6,0);
  if (lVar5 != 0) {
    iVar4 = System_Array__get_Length_4ecb62c(lVar5,0);
    return (1.0 / (float)iVar4) * (float)(param_1 + 1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

