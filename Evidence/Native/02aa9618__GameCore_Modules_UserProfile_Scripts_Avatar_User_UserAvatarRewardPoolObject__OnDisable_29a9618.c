/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarRewardPoolObject$$OnDisable
void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__OnDisable (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e4c5ec) */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarRewardPoolObject$$OnDisable
   void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__OnDisable
   (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject_o* __this, const
   MethodInfo* method); */

int _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject__OnDisable_29a9618
              (undefined8 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 in_x7;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x30;
  
  lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  puVar1 = PTR_DAT_0606ff70;
  if ((bRam000000000646fe30 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70,1,0);
    bRam000000000646fe30 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646fd8f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_0608b0a8);
    bRam000000000646fd8f = 1;
  }
  puVar1 = PTR_DAT_0608b0a8;
  if (lVar4 == 0) {
    iVar3 = 0;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar2 = DG_Tweening_DOTween__CompleteAndReturnKilledTot_2d4c050(lVar4);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar3 = DG_Tweening_Core_TweenManager__FilteredOperation_2d775e0
                      (0,1,1,lVar4,0,0,0,0,in_x7,unaff_x30,unaff_x21,unaff_x20,unaff_x19);
    iVar3 = iVar3 + iVar2;
  }
  return iVar3;
}

