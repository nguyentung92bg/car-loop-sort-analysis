/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarRewardPoolObject$$Initialize
void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__Initialize (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject_o* __this, System_String_o* avatarID, System_String_o* frameID, System_Nullable_Color__o faceColor, System_Nullable_Color__o underlayColor, System_String_o* headerKey, System_Action_o* onClick, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarRewardPoolObject$$Initialize
   void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__Initialize
   (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject_o* __this,
   System_String_o* avatarID, System_String_o* frameID, System_Nullable_Color__o faceColor,
   System_Nullable_Color__o underlayColor, System_String_o* headerKey, System_Action_o* onClick,
   const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__Initialize_29a9634
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
               undefined8 *param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  
  puVar1 = PTR_DAT_06077250;
  if ((bRam000000000646de0f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077250);
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646de0f = 1;
  }
  _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarPoolObject_object__object___Initialize_43ff288
            (param_1,param_2,param_3,param_7,*(undefined8 *)puVar1);
  if (*(long *)(param_1 + 0x38) != 0) {
    lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0);
    uVar2 = System_String__IsNullOrEmpty_4d38190(param_6,0);
    if (lVar3 != 0) {
      UnityEngine_GameObject__SetActive_5868b78(lVar3,~uVar2 & 1,0);
      if (*(long *)(param_1 + 0x38) != 0) {
        uVar4 = UnityEngine_Behaviour__get_enabled_5864c8c(*(long *)(param_1 + 0x38),0);
        if ((uVar4 & 1) != 0) {
          uVar6 = *(undefined8 *)(param_1 + 0x38);
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(param_6,0,0);
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar6,uVar5,0,0);
          uStack_60 = *(undefined4 *)(param_4 + 2);
          uStack_68 = param_4[1];
          uStack_70 = *param_4;
          uStack_80 = *(undefined4 *)(param_5 + 2);
          uStack_88 = param_5[1];
          uStack_90 = *param_5;
          _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__SetHeaderTextColors_29a9790
                    (param_1,&uStack_70,&uStack_90);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

