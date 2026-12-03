/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgeImage$$.ctor
void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage___ctor (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgeImage$$.ctor
   void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage___ctor
   (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage___ctor_29a4bac(long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_060770a8;
  if ((bRam000000000646ddd9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060770a8);
    bRam000000000646ddd9 = 1;
  }
  uVar1 = _UNK_012b4170;
  uVar3 = *(undefined8 *)puVar2;
  *(undefined8 *)(param_1 + 0xe8) = _UNK_012b4178;
  *(undefined8 *)(param_1 + 0xe0) = uVar1;
  UnityEngine_UI_MaskableGraphic___ctor_5ac4ed4(param_1,0);
  *(undefined1 *)(param_1 + 0xa0) = 0;
  return;
}

