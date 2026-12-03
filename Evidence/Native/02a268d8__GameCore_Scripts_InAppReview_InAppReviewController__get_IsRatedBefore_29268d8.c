/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$get_IsRatedBefore
bool _GameCore_Scripts_InAppReview_InAppReviewController__get_IsRatedBefore (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewController$$get_IsRatedBefore
   bool _GameCore_Scripts_InAppReview_InAppReviewController__get_IsRatedBefore
   (_GameCore_Scripts_InAppReview_InAppReviewController_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_InAppReview_InAppReviewController__get_IsRatedBefore_29268d8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646d934 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06073870);
    bRam000000000646d934 = 1;
  }
  puVar2 = PTR_DAT_06073870;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar2,0);
  if ((uVar4 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_06071070;
    uVar5 = *(undefined8 *)puVar2;
    if ((bRam000000000646face & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071070,0,0);
      bRam000000000646face = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar3 = UnityEngine_PlayerPrefs__GetInt_58627f8(uVar5,0,0);
    return iVar3 != 0;
  }
  return false;
}

