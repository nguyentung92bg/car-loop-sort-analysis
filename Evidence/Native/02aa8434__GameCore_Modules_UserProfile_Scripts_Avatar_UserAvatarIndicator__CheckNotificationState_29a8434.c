/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarIndicator$$CheckNotificationState
void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__CheckNotificationState (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* __this, System_String_o* avatarID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarIndicator$$CheckNotificationState
   void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__CheckNotificationState
   (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* __this, System_String_o*
   avatarID, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__CheckNotificationState_29a8434
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uStack_28;
  
  if ((bRam000000000646ddfc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076c88);
    FUN_028c25b8(PTR_DAT_06076a78);
    bRam000000000646ddfc = 1;
  }
  lVar2 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
  if (lVar2 != 0) {
    uVar3 = _Project_Scripts_Data_AvatarsData__get_AnyNewAvatarsExist_2c978ac(lVar2,0);
    if ((uVar3 & 1) == 0) {
      lVar2 = _Project_Scripts_Data_LocalData__get_SyncedPlayerPrefsData_2c9e6ec(0);
      if (lVar2 == 0) goto LAB_02aa78e0;
      uVar3 = _Project_Scripts_Data_SyncedPlayerPrefsData__GetData_bool__322c0b0
                        (lVar2,*(undefined8 *)PTR_DAT_06076a78,0,*(undefined8 *)PTR_DAT_06076c88);
    }
    else {
      uVar3 = 1;
    }
    puVar1 = PTR_DAT_0606d8f8;
    if (param_1 != 0) {
      if ((bRam000000000646ddff & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06076bb8);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        FUN_028c25b8(PTR_DAT_06076bc0);
        bRam000000000646ddff = 1;
      }
      uVar6 = *(undefined8 *)(param_1 + 0x30);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
      if ((uVar4 & 1) != 0) {
        lVar2 = *(long *)(param_1 + 0x30);
        if ((uVar3 & 1) == 0) {
          uStack_28 = 0;
          System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,2,*(undefined8 *)PTR_DAT_06076bb8);
          if (lVar2 == 0) goto LAB_02aa8534;
          uVar6 = 0;
          uVar5 = 0;
        }
        else {
          uStack_28 = 0;
          System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,2,*(undefined8 *)PTR_DAT_06076bb8);
          if (lVar2 == 0) {
LAB_02aa8534:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar6 = 1;
          uVar5 = *(undefined8 *)PTR_DAT_06076bc0;
        }
        _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54
                  (lVar2,uVar6,uStack_28,uVar5,0);
      }
      return;
    }
  }
LAB_02aa78e0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

