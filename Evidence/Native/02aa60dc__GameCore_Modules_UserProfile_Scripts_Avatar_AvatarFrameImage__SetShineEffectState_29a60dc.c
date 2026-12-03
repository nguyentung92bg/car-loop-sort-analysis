/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.AvatarFrameImage$$SetShineEffectState
void _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarFrameImage__SetShineEffectState (_GameCore_Modules_UserProfile_Scripts_Avatar_AvatarFrameImage_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.AvatarFrameImage$$SetShineEffectState
   void _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarFrameImage__SetShineEffectState
   (_GameCore_Modules_UserProfile_Scripts_Avatar_AvatarFrameImage_o* __this, bool isActive, const
   MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarFrameImage__SetShineEffectState_29a60dc
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dde6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dde6 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x118);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  lVar3 = *(long *)(param_1 + 0x118);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((param_2 & 1) != 0) {
    lVar3 = Coffee_UIExtensions_UIShiny__get__player_2cf6bec(lVar3,0);
    if (lVar3 != 0) {
      *(undefined4 *)(lVar3 + 0x20) = 0;
      *(undefined1 *)(lVar3 + 0x10) = 1;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = Coffee_UIExtensions_UIShiny__get__player_2cf6bec(lVar3,0);
  if (lVar3 != 0) {
    *(undefined1 *)(lVar3 + 0x10) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

