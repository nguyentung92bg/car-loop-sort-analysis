/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarIndicator$$SetNotificationState
void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__SetNotificationState (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.UserAvatarIndicator$$SetNotificationState
   void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__SetNotificationState
   (_GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator_o* __this, bool isActive, const
   MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_UserAvatarIndicator__SetNotificationState_29a8438
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ddff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076bb8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06076bc0);
    bRam000000000646ddff = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar2 & 1) != 0) {
    lVar4 = *(long *)(param_1 + 0x30);
    if ((param_2 & 1) == 0) {
      uStack_28 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,2,*(undefined8 *)PTR_DAT_06076bb8);
      if (lVar4 == 0) goto LAB_02aa8534;
      uVar5 = 0;
      uVar3 = 0;
    }
    else {
      uStack_28 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,2,*(undefined8 *)PTR_DAT_06076bb8);
      if (lVar4 == 0) {
LAB_02aa8534:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar5 = 1;
      uVar3 = *(undefined8 *)PTR_DAT_06076bc0;
    }
    _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54
              (lVar4,uVar5,uStack_28,uVar3,0);
  }
  return;
}

