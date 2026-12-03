/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarIndicator$$OnUserAvatarSelected
void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__OnUserAvatarSelected (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* __this, System_String_o* avatarID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarIndicator$$OnUserAvatarSelected
   void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__OnUserAvatarSelected
   (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* __this, System_String_o*
   avatarID, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__OnUserAvatarSelected_29a842c
               (long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646ddfe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_060771b8);
    FUN_028c25b8(PTR_DAT_060771c0);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646ddfe = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
     (lVar3 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                        (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06074708),
     lVar3 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                      (lVar3,0);
    uStack_28 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,uVar2,*(undefined8 *)PTR_DAT_060771c0);
    uVar2 = uStack_28._4_4_;
  }
  lVar3 = *(long *)(param_1 + 0x20);
  uVar4 = _Project_Scripts_Data_LocalData__get_Avatar_2c9ec18(0);
  uVar5 = _Project_Scripts_Data_LocalData__get_Badge_2c9eedc(0);
  if (lVar3 != 0) {
    _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarImage__Initialize_29a85dc
              (lVar3,uVar4,uVar2,uVar5,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

