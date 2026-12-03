/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$ReadyToShow
bool _GameCore_Scripts_InAppReview_InAppReviewController__ReadyToShow (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$ReadyToShow
   bool _GameCore_Scripts_InAppReview_InAppReviewController__ReadyToShow
   (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_InAppReview_InAppReviewController__ReadyToShow_2926dac(long param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lStack_30;
  undefined8 uStack_28;
  ulong uStack_18;
  
  if ((bRam000000000646d939 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646d939 = 1;
  }
  uStack_28 = 0;
  lStack_30 = param_1;
  thunk_FUN_028d9024(&lStack_30,param_1);
  uVar4 = _GameCore_Scripts_InAppReview_InAppReviewController__get_IsRatedBefore_29268d8();
  puVar1 = PTR_DAT_060710f8;
  if ((uVar4 & 1) != 0) {
    return false;
  }
  _GameCore_Scripts_InAppReview_InAppReviewController__LoadRequestedLevels_2926fac(param_1);
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    iVar2 = _GameCore_Scripts_Levels_LevelSystem__get_VisibleLevel_291476c();
    uStack_28 = CONCAT44(uStack_28._4_4_,iVar2);
    if (*(long *)(param_1 + 0x28) != 0) {
      if (*(int *)(*(long *)(param_1 + 0x28) + 0x18) != 0) {
        iVar3 = _GameCore_Scripts_InAppReview_InAppReviewController___ReadyToShow_g__GetNextLevel_14_0_29270f4
                          (param_1,&lStack_30);
        return iVar3 < iVar2;
      }
      lVar5 = _GameCore_Scripts_InAppReview_InAppReviewController__get_Config_2926674(param_1);
      if (lVar5 == 0) {
        uStack_18 = 0;
      }
      else {
        lVar5 = _GameCore_Scripts_InAppReview_Config__GetTargetOption_29262bc();
        if (lVar5 == 0) goto LAB_02a26ef4;
        lVar5 = *(long *)(lVar5 + 0x18);
        uStack_18 = 0;
        if (lVar5 != 0) {
          if (*(int *)(lVar5 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          uStack_18 = 0;
          System_Nullable_int____ctor_37d569c
                    (&uStack_18,*(undefined4 *)(lVar5 + 0x20),*(undefined8 *)PTR_DAT_0606d978);
        }
      }
      return (uStack_18 & 0xff) != 0 && (int)(uStack_18 >> 0x20) < iVar2;
    }
  }
LAB_02a26ef4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

