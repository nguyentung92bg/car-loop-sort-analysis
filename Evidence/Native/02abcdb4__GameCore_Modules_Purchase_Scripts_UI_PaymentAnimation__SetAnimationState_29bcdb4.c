/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PaymentAnimation$$SetAnimationState
void _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__SetAnimationState (_GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PaymentAnimation$$SetAnimationState
   void _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__SetAnimationState
   (_GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation_o* __this, bool isActive, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__SetAnimationState_29bcdb4
               (long param_1,uint param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  
  lVar3 = _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__get_PaymentAnimationPanel_29bcb6c
                    ();
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar3,0);
  if ((uVar2 & 1) != (param_2 & 1)) {
    if ((param_2 & 1) == 0) {
      if ((bRam000000000646deb8 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06070fe0);
        bRam000000000646deb8 = 1;
      }
      if ((*(long *)(param_1 + 0x28) != 0) &&
         (lVar3 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444
                            (*(long *)(param_1 + 0x28),0), lVar3 != 0)) {
        Spine_AnimationState__ClearTracks_50a8258(lVar3,0);
        if ((*(long *)(param_1 + 0x28) != 0) &&
           (lVar3 = Spine_Unity_SkeletonGraphic__get_Skeleton_50df45c(*(long *)(param_1 + 0x28),0),
           lVar3 != 0)) {
          Spine_Skeleton__SetToSetupPose_50babfc(lVar3,0);
          lVar3 = _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__get_PaymentAnimationPanel_29bcb6c
                            (param_1);
          puVar1 = PTR_DAT_06070fe0;
          if (lVar3 != 0) {
            UnityEngine_GameObject__SetActive_5868b78(lVar3,0,0);
            lVar3 = *(long *)puVar1;
            if (*(int *)(lVar3 + 0xe0) == 0) {
              FUN_028c272c();
              lVar3 = *(long *)puVar1;
            }
            lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x18);
            if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02abcf98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(lVar3 + 0x18))
                        (*(undefined8 *)(lVar3 + 0x40),1,*(undefined8 *)(lVar3 + 0x28));
              return;
            }
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((bRam000000000646deb7 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06070fe0);
      FUN_028c25b8(PTR_DAT_060778b8);
      bRam000000000646deb7 = 1;
    }
    if ((*(long *)(param_1 + 0x28) != 0) &&
       (lVar3 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444(*(long *)(param_1 + 0x28),0)
       , puVar1 = PTR_DAT_06070fe0, lVar3 != 0)) {
      Spine_AnimationState__SetAnimation_50a84bc(lVar3,0,*(undefined8 *)PTR_DAT_060778b8,1,0);
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x18);
      if (lVar3 != 0) {
        (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),0,*(undefined8 *)(lVar3 + 0x28));
      }
      lVar3 = _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__get_PaymentAnimationPanel_29bcb6c
                        (param_1);
      if (lVar3 != 0) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar3,1);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

