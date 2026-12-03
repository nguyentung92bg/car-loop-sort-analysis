/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarFrameImage$$.ctor
void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarFrameImage___ctor (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarFrameImage_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarFrameImage$$.ctor
   void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarFrameImage___ctor
   (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarFrameImage_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarFrameImage___ctor_29a8d58
               (long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_06077120;
  if ((bRam000000000646dde7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077120);
    bRam000000000646dde7 = 1;
  }
  uVar1 = _UNK_012b4170;
  uVar3 = *(undefined8 *)puVar2;
  *(undefined8 *)(param_1 + 0xe8) = _UNK_012b4178;
  *(undefined8 *)(param_1 + 0xe0) = uVar1;
  UnityEngine_UI_MaskableGraphic___ctor_5ac4ed4(param_1,0);
  *(undefined1 *)(param_1 + 0xa0) = 0;
  return;
}

