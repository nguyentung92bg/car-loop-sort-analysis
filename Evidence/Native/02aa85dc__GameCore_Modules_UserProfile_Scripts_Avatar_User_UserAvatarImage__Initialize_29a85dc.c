/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarImage$$Initialize
void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarImage__Initialize (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarImage_o* __this, System_String_o* avatarID, int32_t passType, System_String_o* badgeID, System_Action_o* onClick, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.User.UserAvatarImage$$Initialize
   void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarImage__Initialize
   (_GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarImage_o* __this, System_String_o*
   avatarID, int32_t passType, System_String_o* badgeID, System_Action_o* onClick, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_User_UserAvatarImage__Initialize_29a85dc
               (long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar1 = PTR_DAT_06077208;
  if ((bRam000000000646de07 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077208);
    bRam000000000646de07 = 1;
  }
  _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff10c
            (param_1,param_2,param_3,param_5,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646de08 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646de08 = 1;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x120);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  puVar1 = PTR_DAT_0606d8f8;
  if ((uVar4 & 1) == 0) {
    return;
  }
  plVar5 = *(long **)(param_1 + 0x120);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *(long *)(param_1 + 0x128);
  if ((bRam000000000646ddd8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06076f50);
    bRam000000000646ddd8 = 1;
  }
  (**(code **)(*plVar5 + 0x548))(plVar5,param_4,0,*(undefined8 *)(*plVar5 + 0x550));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
  if ((uVar4 & 1) != 0) {
    lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_06076f50);
    if ((lVar3 != 0) &&
       (uVar2 = _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__Contains_29a3854
                          (lVar3,param_4), lVar6 != 0)) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar6,uVar2 & 1);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

