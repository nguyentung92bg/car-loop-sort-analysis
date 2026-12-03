/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PaymentAnimation$$OnPurchaseCompleted
void _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__OnPurchaseCompleted (_GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation_o* __this, System_String_o* id, bool isSucceeded, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02abcdec) */
/* WARNING: Removing unreachable block (ram,0x02abce2c) */
/* WARNING: Removing unreachable block (ram,0x02abce4c) */
/* WARNING: Removing unreachable block (ram,0x02abce54) */
/* WARNING: Removing unreachable block (ram,0x02abce60) */
/* WARNING: Removing unreachable block (ram,0x02abce90) */
/* WARNING: Removing unreachable block (ram,0x02abce98) */
/* WARNING: Removing unreachable block (ram,0x02abcea4) */
/* WARNING: Removing unreachable block (ram,0x02abceb8) */
/* WARNING: Removing unreachable block (ram,0x02abcec4) */
/* WARNING: Removing unreachable block (ram,0x05968b94) */
/* WARNING: Removing unreachable block (ram,0x05968ba8) */
/* WARNING: Removing unreachable block (ram,0x02abced8) */
/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PaymentAnimation$$OnPurchaseCompleted
   void _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__OnPurchaseCompleted
   (_GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation_o* __this, System_String_o* id, bool
   isSucceeded, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__OnPurchaseCompleted_29bcdac
               (long param_1)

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
  if ((uVar2 & 1) == 0) {
    return;
  }
  if ((bRam000000000646deb8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646deb8 = 1;
  }
  if ((*(long *)(param_1 + 0x28) != 0) &&
     (lVar3 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444(*(long *)(param_1 + 0x28),0),
     lVar3 != 0)) {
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
        if (lVar3 == 0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x02abcf98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),1,*(undefined8 *)(lVar3 + 0x28));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

