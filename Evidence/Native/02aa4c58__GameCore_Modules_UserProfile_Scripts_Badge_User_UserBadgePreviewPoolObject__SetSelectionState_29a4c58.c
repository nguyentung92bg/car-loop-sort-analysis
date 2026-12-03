/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgePreviewPoolObject$$SetSelectionState
void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject__SetSelectionState (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject_o* __this, bool isSelected, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgePreviewPoolObject$$SetSelectionState
   void 
   _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject__SetSelectionState
   (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject_o* __this, bool
   isSelected, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgePreviewPoolObject__SetSelectionState_29a4c58
               (long param_1,uint param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dddc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071670);
    bRam000000000646dddc = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar2 & 1) != 0) {
    if (*(long *)(param_1 + 0x30) == 0) goto LAB_02aa4e18;
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x30),param_2 & 1,0);
    if (*(long *)(param_1 + 0x30) == 0) goto LAB_02aa4e18;
    uVar5 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x30),0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar5,1,0);
    if (*(long *)(param_1 + 0x30) == 0) goto LAB_02aa4e18;
    lVar3 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x30),0);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    if (lVar3 == 0) goto LAB_02aa4e18;
    puVar4 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    UnityEngine_Transform__set_localScale_5874388(*puVar4,puVar4[1],puVar4[2],lVar3,0);
    if ((param_2 & 1) != 0) {
      if (*(long *)(param_1 + 0x30) == 0) goto LAB_02aa4e18;
      uVar5 = UnityEngine_GameObject__get_transform_5868abc(*(long *)(param_1 + 0x30),0);
      uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d58148(0x3f800000,0x3e800000,uVar5,0);
      DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                (uVar5,0x1b,*(undefined8 *)PTR_DAT_06071670);
    }
  }
  uVar5 = *(undefined8 *)(param_1 + 0x40);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar2 & 1) != 0) {
    if (*(long *)(param_1 + 0x40) == 0) goto LAB_02aa4e18;
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x40),param_2 & 1,0);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  lVar3 = *(long *)(param_1 + 0x38);
  if (lVar3 != 0) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar3,~param_2 & 1);
    return;
  }
LAB_02aa4e18:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

