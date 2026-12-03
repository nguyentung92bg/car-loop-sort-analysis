/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$CheckSteps
void _Project_Scripts_LoadingScene_LoadingSceneController__CheckSteps (_Project_Scripts_LoadingScene_LoadingSceneController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$CheckSteps
   void _Project_Scripts_LoadingScene_LoadingSceneController__CheckSteps
   (_Project_Scripts_LoadingScene_LoadingSceneController_o* __this, const MethodInfo* method); */

void _Project_Scripts_LoadingScene_LoadingSceneController__CheckSteps_28c3d40(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  int iVar6;
  undefined1 auVar7 [16];
  ulong uStack_38;
  ulong uStack_28;
  
  if ((bRam000000000646d577 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f70);
    FUN_028c25b8(PTR_DAT_06070f78);
    FUN_028c25b8(PTR_DAT_06070f20);
    FUN_028c25b8(PTR_DAT_06070f80);
                    /* try { // try from 029c3d90 to 02ac3dab has its CatchHandler @ 029c3e58 */
    FUN_028c25b8(PTR_DAT_06070f88);
    FUN_028c25b8(PTR_DAT_06070f90);
                    /* try { // try from 029c3dac to 02ac3dfb has its CatchHandler @ 029c3bdc */
    FUN_028c25b8(PTR_DAT_06070f98);
    FUN_028c25b8(PTR_DAT_06070fa0);
    bRam000000000646d577 = 1;
  }
  puVar2 = PTR_DAT_06070f88;
  puVar1 = PTR_DAT_06070f78;
  uStack_38 = 0;
  uStack_28 = 0;
  lVar5 = *(long *)(param_1 + 0x38);
  if (lVar5 != 0) {
    iVar6 = 0;
    do {
                    /* try { // try from 029c3dfc to 02ac3e13 has its CatchHandler @ 029c3e5c */
      if ((*(int *)(lVar5 + 0x18) <= iVar6) ||
         (iVar3 = System_Collections_Generic_List_Int32Enum___get_Item_358dc98
                            (lVar5,iVar6,*(undefined8 *)puVar1), iVar6 != iVar3)) {
        if ((char)uStack_28 != '\0') {
                    /* catch() { ... } // from try @ 029c3cd4 with catch @ 029c3e4c */
                    /* catch() { ... } // from try @ 029c3cb0 with catch @ 029c3e50 */
                    /* catch() { ... } // from try @ 029c3c88 with catch @ 029c3e54 */
                    /* catch() { ... } // from try @ 029c3d90 with catch @ 029c3e58 */
                    /* catch() { ... } // from try @ 029c3dfc with catch @ 029c3e5c */
          if ((*(int *)(param_1 + 0x44) != (int)(uStack_28 >> 0x20)) ||
             (((uStack_28 & 0xff) == 0) == ((*(uint *)(param_1 + 0x40) & 0xff) != 0))) {
            *(ulong *)(param_1 + 0x40) = uStack_28;
            lVar5 = *(long *)(param_1 + 0x28);
            uStack_38 = uStack_28;
            uVar4 = System_Nullable_Int32Enum___get_Value_37d5a70
                              (&uStack_38,*(undefined8 *)PTR_DAT_06070f98);
            if (*(int *)(*(long *)PTR_DAT_06070f20 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_06070f20);
            }
            auVar7 = _Project_Scripts_LoadingScene_LoadingSceneController__GetLoadingStepRatio_28c356c
                               (uVar4);
            if (lVar5 == 0) break;
            auVar7 = _Project_Scripts_LoadingScene_UIController__UpdateLoadingBar_28c3ef0
                               (auVar7,0x3e800000,lVar5,1);
            Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar7._0_8_,auVar7._8_8_,0);
          }
        }
                    /* try { // try from 029c3ee4 to 02ac3f0b has its CatchHandler @ 029c3ee4
                       catch() { ... } // from try @ 029c3ee4 with catch @ 029c3ee4
                       catch() { ... } // from try @ 029c3f24 with catch @ 029c3ee4 */
        return;
      }
      if (*(long *)(param_1 + 0x38) == 0) break;
                    /* try { // try from 029c3e14 to 02ac3e6f has its CatchHandler @ 029c3bdc */
                    /* catch() { ... } // from try @ 029c3d2c with catch @ 029c3e18 */
                    /* catch() { ... } // from try @ 029c3d04 with catch @ 029c3e1c */
      uVar4 = System_Collections_Generic_List_Int32Enum___get_Item_358dc98
                        (*(long *)(param_1 + 0x38),iVar6,*(undefined8 *)puVar1);
      System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,uVar4,*(undefined8 *)puVar2);
      lVar5 = *(long *)(param_1 + 0x38);
                    /* catch() { ... } // from try @ 029c3cf8 with catch @ 029c3e34 */
      iVar6 = iVar6 + 1;
    } while (lVar5 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

