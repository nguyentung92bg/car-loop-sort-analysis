/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarPreviewPoolObject$$<CheckIfAvatarIsLocked>b__17_0
bool _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject___CheckIfAvatarIsLocked_b__17_0 (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject_o* __this, _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage_o* stage, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarPreviewPoolObject$$<CheckIfAvatarIsLocked>b__17_0
   bool 
   _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject___CheckIfAvatarIsLocked_b__17_0
   (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject_o* __this,
   _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage_o* stage, const MethodInfo* method);
    */

uint _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarPreviewPoolObject___CheckIfAvatarIsLocked_b__17_0_29a958c
               (long *param_1,long param_2)

{
  undefined8 uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  if (param_2 == 0) {
LAB_02aa9614:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__TryGetAvatarID_2a4fa0c
                    (param_2,&uStack_18,0);
  uVar1 = uStack_18;
  if ((uVar3 & 1) != 0) {
    uVar4 = (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
    uVar3 = System_String__op_Equality_4d37bc0(uVar1,uVar4,0);
    if ((uVar3 & 1) != 0) {
      lVar5 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
      if (lVar5 == 0) goto LAB_02aa9614;
      uVar2 = _Project_Scripts_Data_AvatarsData__IsClaimed_2c97d2c(lVar5,uStack_18,0);
      uVar2 = uVar2 ^ 1;
      goto LAB_02aa9604;
    }
  }
  uVar2 = 0;
LAB_02aa9604:
  return uVar2 & 1;
}

