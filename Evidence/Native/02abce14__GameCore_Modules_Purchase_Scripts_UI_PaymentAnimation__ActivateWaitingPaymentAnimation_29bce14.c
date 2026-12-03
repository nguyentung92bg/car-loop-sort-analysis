/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PaymentAnimation$$ActivateWaitingPaymentAnimation
void _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__ActivateWaitingPaymentAnimation (_GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PaymentAnimation$$ActivateWaitingPaymentAnimation
   void _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__ActivateWaitingPaymentAnimation
   (_GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__ActivateWaitingPaymentAnimation_29bce14
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  
  if ((bRam000000000646deb7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060778b8);
    bRam000000000646deb7 = 1;
  }
  if ((*(long *)(param_1 + 0x28) != 0) &&
     (lVar2 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444(*(long *)(param_1 + 0x28),0),
     puVar1 = PTR_DAT_06070fe0, lVar2 != 0)) {
    Spine_AnimationState__SetAnimation_50a84bc(lVar2,0,*(undefined8 *)PTR_DAT_060778b8,1,0);
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x18);
    if (lVar2 != 0) {
      (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),0,*(undefined8 *)(lVar2 + 0x28));
    }
    lVar2 = _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__get_PaymentAnimationPanel_29bcb6c
                      (param_1);
    if (lVar2 != 0) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar2,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

