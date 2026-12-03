/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$CheckAvatarNotificationState
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__CheckAvatarNotificationState (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$CheckAvatarNotificationState
   void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__CheckAvatarNotificationState
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__CheckAvatarNotificationState_299a2dc
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uStack_28;
  
  if ((*(char *)(param_1 + 0x160) == '\0') ||
     (uVar3 = _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__get_IsCurrentUser_2998c20
                        (param_1), (uVar3 & 1) == 0)) {
    uVar2 = 0;
  }
  else {
    lVar4 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = _Project_Scripts_Data_AvatarsData__get_AnyNewAvatarsExist_2c978ac(lVar4,0);
  }
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dd74 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076bb8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06076bc0);
    bRam000000000646dd74 = 1;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x60);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
  if ((uVar3 & 1) != 0) {
    lVar4 = *(long *)(param_1 + 0x60);
    if ((uVar2 & 1) == 0) {
      uStack_28 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,2,*(undefined8 *)PTR_DAT_06076bb8);
      if (lVar4 == 0) goto LAB_02a9a424;
      uVar6 = 0;
      uVar5 = 0;
    }
    else {
      uStack_28 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,2,*(undefined8 *)PTR_DAT_06076bb8);
      if (lVar4 == 0) {
LAB_02a9a424:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar6 = 1;
      uVar5 = *(undefined8 *)PTR_DAT_06076bc0;
    }
    _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54
              (lVar4,uVar6,uStack_28,uVar5,0);
  }
  return;
}

