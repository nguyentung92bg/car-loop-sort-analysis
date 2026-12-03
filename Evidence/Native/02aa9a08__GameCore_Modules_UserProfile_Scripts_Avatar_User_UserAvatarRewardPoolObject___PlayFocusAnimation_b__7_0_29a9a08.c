/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarRewardPoolObject$$<PlayFocusAnimation>b__7_0
void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject___PlayFocusAnimation_b__7_0 (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarRewardPoolObject$$<PlayFocusAnimation>b__7_0
   void 
   _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject___PlayFocusAnimation_b__7_0
   (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarRewardPoolObject___PlayFocusAnimation_b__7_0_29a9a08
          (undefined8 param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  
  uVar8 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  puVar2 = PTR_DAT_0608b7a0;
  uVar1 = _UNK_012b5a78;
  if ((bRam000000000646fe0f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ffc8,0);
    FUN_028c25b8(PTR_DAT_0606ffd0);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06070b28);
    FUN_028c25b8(PTR_DAT_0608b7a8);
    FUN_028c25b8(PTR_DAT_0608b7b0);
    FUN_028c25b8(PTR_DAT_0608b7a0);
    bRam000000000646fe0f = 1;
  }
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar9,0);
  puVar7 = PTR_DAT_0608b7b0;
  puVar6 = PTR_DAT_0608b7a8;
  puVar5 = PTR_DAT_06070b28;
  puVar4 = PTR_DAT_0606ffd0;
  puVar3 = PTR_DAT_0606ffc8;
  puVar2 = PTR_DAT_0606ff70;
  if (lVar9 != 0) {
    puVar11 = (undefined8 *)(lVar9 + 0x10);
    *puVar11 = uVar8;
    thunk_FUN_028d9024(puVar11,uVar8);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    DG_Tweening_Core_DOGetter_Vector3____ctor_461252c(uVar8,lVar9,*(undefined8 *)puVar6,0);
    uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
    DG_Tweening_Core_DOSetter_Vector3____ctor_46407a4(uVar10,lVar9,*(undefined8 *)puVar7,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = DG_Tweening_DOTween__To_2d4a534(0x3f800000,0x3f800000,0x3f800000,uVar1,uVar8,uVar10);
    DG_Tweening_TweenSettingsExtensions__SetTarget_object__324f49c
              (uVar8,*puVar11,*(undefined8 *)puVar5);
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

