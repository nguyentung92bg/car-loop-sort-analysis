/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewPanel$$RateButtonAction
void _GameCore_Scripts_InAppReview_InAppReviewPanel__RateButtonAction (_GameCore_Scripts_InAppReview_InAppReviewPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.InAppReview.InAppReviewPanel$$RateButtonAction
   void _GameCore_Scripts_InAppReview_InAppReviewPanel__RateButtonAction
   (_GameCore_Scripts_InAppReview_InAppReviewPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_InAppReview_InAppReviewPanel__RateButtonAction_2928ac4(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06073998;
                    /* try { // try from 02a28ad8 to 02b28adf has its CatchHandler @ 02a28ae0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a28ad8 with catch @ 02a28ae0
                        */
  if ((bRam000000000646d947 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073998);
    bRam000000000646d947 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create_4de269c(&uStack_90,0);
  uStack_60 = uStack_88;
  uStack_68 = uStack_90;
  uStack_50 = uStack_78;
  uStack_58 = uStack_80;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_InAppReviewPanel__RateButtonAction_d__3__30ee0c4
            ((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
  return;
}

