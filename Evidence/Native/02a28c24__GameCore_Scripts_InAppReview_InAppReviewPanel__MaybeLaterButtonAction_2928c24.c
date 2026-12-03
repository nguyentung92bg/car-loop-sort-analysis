/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewPanel$$MaybeLaterButtonAction
void _GameCore_Scripts_InAppReview_InAppReviewPanel__MaybeLaterButtonAction (_GameCore_Scripts_InAppReview_InAppReviewPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewPanel$$MaybeLaterButtonAction
   void _GameCore_Scripts_InAppReview_InAppReviewPanel__MaybeLaterButtonAction
   (_GameCore_Scripts_InAppReview_InAppReviewPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_InAppReview_InAppReviewPanel__MaybeLaterButtonAction_2928c24(long *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_06073970;
  if ((bRam000000000646d949 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073970);
    FUN_028c25b8(PTR_DAT_060739a8);
    bRam000000000646d949 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    _GameCore_Scripts_InAppReview_InAppReviewController__LoadRequestedLevels_2926fac();
                    /* WARNING: Could not recover jumptable at 0x02a28c94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

