/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PaymentAnimation$$DeactivateWaitingPaymentAnimation
void _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__DeactivateWaitingPaymentAnimation (_GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PaymentAnimation$$DeactivateWaitingPaymentAnimation
   void _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__DeactivateWaitingPaymentAnimation
   (_GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__DeactivateWaitingPaymentAnimation_29bcedc
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  
  if ((bRam000000000646deb8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646deb8 = 1;
  }
  if ((*(long *)(param_1 + 0x28) != 0) &&
     (lVar2 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444(*(long *)(param_1 + 0x28),0),
     lVar2 != 0)) {
    Spine_AnimationState__ClearTracks_50a8258(lVar2,0);
    if ((*(long *)(param_1 + 0x28) != 0) &&
       (lVar2 = Spine_Unity_SkeletonGraphic__get_Skeleton_50df45c(*(long *)(param_1 + 0x28),0),
       lVar2 != 0)) {
      Spine_Skeleton__SetToSetupPose_50babfc(lVar2,0);
      lVar2 = _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__get_PaymentAnimationPanel_29bcb6c
                        (param_1);
      puVar1 = PTR_DAT_06070fe0;
      if (lVar2 != 0) {
        UnityEngine_GameObject__SetActive_5868b78(lVar2,0,0);
        lVar2 = *(long *)puVar1;
        if (*(int *)(lVar2 + 0xe0) == 0) {
          FUN_028c272c();
          lVar2 = *(long *)puVar1;
        }
        lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x18);
        if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02abcf98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),1,*(undefined8 *)(lVar2 + 0x28))
          ;
          return;
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

