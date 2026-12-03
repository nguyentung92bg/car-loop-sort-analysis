/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.AvatarFrameImage$$Initialize
void _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarFrameImage__Initialize (_GameCore_Modules_UserProfile_Scripts_Avatar_AvatarFrameImage_o* __this, System_String_o* assetID, System_Action_o* onClick, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.AvatarFrameImage$$Initialize
   void _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarFrameImage__Initialize
   (_GameCore_Modules_UserProfile_Scripts_Avatar_AvatarFrameImage_o* __this, System_String_o*
   assetID, System_Action_o* onClick, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarFrameImage__Initialize_29a6058
               (long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_06077118;
  if ((bRam000000000646dde5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077118);
    bRam000000000646dde5 = 1;
  }
  _GameCore_Modules_UserProfile_Scripts_Avatar_AssetImage_object___Initialize_4177b5c
            (param_1,param_2,param_3,*(undefined8 *)puVar1);
  uVar2 = (**(code **)(*param_1 + 0x5b8))(param_1,param_2,*(undefined8 *)(*param_1 + 0x5c0));
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dde6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dde6 = 1;
  }
  lVar4 = param_1[0x23];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(lVar4,0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  lVar4 = param_1[0x23];
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((uVar2 & 1) != 0) {
    lVar4 = Coffee_UIExtensions_UIShiny__get__player_2cf6bec(lVar4,0);
    if (lVar4 != 0) {
      *(undefined4 *)(lVar4 + 0x20) = 0;
      *(undefined1 *)(lVar4 + 0x10) = 1;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = Coffee_UIExtensions_UIShiny__get__player_2cf6bec(lVar4,0);
  if (lVar4 != 0) {
    *(undefined1 *)(lVar4 + 0x10) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

