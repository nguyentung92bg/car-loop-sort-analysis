/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgeRewardPoolObject$$Initialize
void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeRewardPoolObject__Initialize (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeRewardPoolObject_o* __this, System_String_o* badgeID, System_Nullable_Color__o faceColor, System_Nullable_Color__o underlayColor, System_String_o* headerKey, System_Action_o* onClick, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgeRewardPoolObject$$Initialize
   void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeRewardPoolObject__Initialize
   (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeRewardPoolObject_o* __this,
   System_String_o* badgeID, System_Nullable_Color__o faceColor, System_Nullable_Color__o
   underlayColor, System_String_o* headerKey, System_Action_o* onClick, const MethodInfo* method);
    */

void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeRewardPoolObject__Initialize_29a5050
               (long param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  
  puVar2 = PTR_DAT_060770b8;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dddf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060770b8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dddf = 1;
  }
  _GameCore_Modules_UserProfile_Scripts_Badge_BadgePoolObject_object__object___Initialize_4464598
            (param_1,param_2,param_6,*(undefined8 *)puVar2);
  uVar7 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar4 & 1) == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x38) != 0) {
    lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0);
    uVar3 = System_String__IsNullOrEmpty_4d38190(param_5,0);
    if (lVar5 != 0) {
      UnityEngine_GameObject__SetActive_5868b78(lVar5,~uVar3 & 1,0);
      if ((*(long *)(param_1 + 0x38) != 0) &&
         (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0),
         lVar5 != 0)) {
        uVar4 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar5,0);
        if ((uVar4 & 1) == 0) {
          return;
        }
        uVar7 = *(undefined8 *)(param_1 + 0x38);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(param_5,0,0);
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar7,uVar6,0,0);
        uStack_60 = *(undefined4 *)(param_3 + 2);
        uStack_68 = param_3[1];
        uStack_70 = *param_3;
        uStack_80 = *(undefined4 *)(param_4 + 2);
        uStack_88 = param_4[1];
        uStack_90 = *param_4;
        _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeRewardPoolObject__SetHeaderTextColors_29a51e8
                  (param_1,&uStack_70,&uStack_90);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

