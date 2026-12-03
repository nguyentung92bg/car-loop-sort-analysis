/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$LoadingSceneStepUpdated
void _Project_Scripts_LoadingScene_LoadingSceneController__LoadingSceneStepUpdated (_Project_Scripts_LoadingScene_LoadingSceneController_o* __this, int32_t step, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$LoadingSceneStepUpdated
   void _Project_Scripts_LoadingScene_LoadingSceneController__LoadingSceneStepUpdated
   (_Project_Scripts_LoadingScene_LoadingSceneController_o* __this, int32_t step, const MethodInfo*
   method); */

void _Project_Scripts_LoadingScene_LoadingSceneController__LoadingSceneStepUpdated_28c3c4c
               (long param_1,undefined4 param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined1 auVar11 [16];
  ulong auStack_38 [2];
  ulong uStack_28;
  
  if ((bRam000000000646d576 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f58);
    FUN_028c25b8(PTR_DAT_06070f60);
                    /* try { // try from 029c3c88 to 02ac3c9f has its CatchHandler @ 029c3e54 */
    FUN_028c25b8(PTR_DAT_06070f68);
    bRam000000000646d576 = 1;
  }
  if (*(long *)(param_1 + 0x38) != 0) {
    uVar6 = System_Collections_Generic_List_Int32Enum___Contains_358e300
                      (*(long *)(param_1 + 0x38),param_2,*(undefined8 *)PTR_DAT_06070f60);
                    /* try { // try from 029c3cb0 to 02ac3cc7 has its CatchHandler @ 029c3e50 */
    if ((uVar6 & 1) != 0) {
LAB_029c3d2c:
                    /* try { // try from 029c3d2c to 02ac3d2f has its CatchHandler @ 029c3e18 */
                    /* try { // try from 029c3d30 to 02ac3d8f has its CatchHandler @ 029c3bdc */
      if ((bRam000000000646d577 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06070f70);
        FUN_028c25b8(PTR_DAT_06070f78);
        FUN_028c25b8(PTR_DAT_06070f20);
        FUN_028c25b8(PTR_DAT_06070f80);
        FUN_028c25b8(PTR_DAT_06070f88);
        FUN_028c25b8(PTR_DAT_06070f90);
        FUN_028c25b8(PTR_DAT_06070f98);
        FUN_028c25b8(PTR_DAT_06070fa0);
        bRam000000000646d577 = 1;
      }
      puVar3 = PTR_DAT_06070f88;
      puVar2 = PTR_DAT_06070f78;
      auStack_38[0] = 0;
      uStack_28 = 0;
      lVar7 = *(long *)(param_1 + 0x38);
      if (lVar7 != 0) {
        iVar10 = 0;
        do {
          if ((*(int *)(lVar7 + 0x18) <= iVar10) ||
             (iVar4 = System_Collections_Generic_List_Int32Enum___get_Item_358dc98
                                (lVar7,iVar10,*(undefined8 *)puVar2), iVar10 != iVar4)) {
            if ((char)uStack_28 != '\0') {
              if ((*(int *)(param_1 + 0x44) != (int)(uStack_28 >> 0x20)) ||
                 (((uStack_28 & 0xff) == 0) == ((*(uint *)(param_1 + 0x40) & 0xff) != 0))) {
                *(ulong *)(param_1 + 0x40) = uStack_28;
                lVar7 = *(long *)(param_1 + 0x28);
                auStack_38[0] = uStack_28;
                uVar5 = System_Nullable_Int32Enum___get_Value_37d5a70
                                  (auStack_38,*(undefined8 *)PTR_DAT_06070f98);
                if (*(int *)(*(long *)PTR_DAT_06070f20 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)PTR_DAT_06070f20);
                }
                auVar11 = _Project_Scripts_LoadingScene_LoadingSceneController__GetLoadingStepRatio_28c356c
                                    (uVar5);
                if (lVar7 == 0) break;
                auVar11 = _Project_Scripts_LoadingScene_UIController__UpdateLoadingBar_28c3ef0
                                    (auVar11,0x3e800000,lVar7,1);
                Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc
                          (auVar11._0_8_,auVar11._8_8_,0);
              }
            }
            return;
          }
          if (*(long *)(param_1 + 0x38) == 0) break;
          uVar5 = System_Collections_Generic_List_Int32Enum___get_Item_358dc98
                            (*(long *)(param_1 + 0x38),iVar10,*(undefined8 *)puVar2);
          System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,uVar5,*(undefined8 *)puVar3);
          lVar7 = *(long *)(param_1 + 0x38);
          iVar10 = iVar10 + 1;
        } while (lVar7 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar7 = *(long *)(param_1 + 0x38);
    if (lVar7 != 0) {
      lVar8 = *(long *)(lVar7 + 0x10);
      lVar9 = *(long *)PTR_DAT_06070f58;
                    /* try { // try from 029c3cd4 to 02ac3ce3 has its CatchHandler @ 029c3e4c */
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar8 != 0) {
        uVar1 = *(uint *)(lVar7 + 0x18);
        if (uVar1 < *(uint *)(lVar8 + 0x18)) {
          *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                    /* try { // try from 029c3cf8 to 02ac3cfb has its CatchHandler @ 029c3e34 */
          *(undefined4 *)(lVar8 + (long)(int)uVar1 * 4 + 0x20) = param_2;
        }
        else {
                    /* try { // try from 029c3d04 to 02ac3d0b has its CatchHandler @ 029c3e1c */
          System_Collections_Generic_List_Int32Enum___AddWithResize_358df88
                    (lVar7,param_2,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70)
                    );
          lVar7 = *(long *)(param_1 + 0x38);
          if (lVar7 == 0) goto LAB_029c3d3c;
        }
        System_Collections_Generic_List_Int32Enum___Sort_358fa5c
                  (lVar7,*(undefined8 *)PTR_DAT_06070f68);
        goto LAB_029c3d2c;
      }
    }
  }
LAB_029c3d3c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

