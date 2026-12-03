/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgeImage$$Initialize
void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage__Initialize (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage_o* __this, System_String_o* assetID, UnityEngine_GameObject_o* visibilityRoot, System_Action_o* onClick, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgeImage$$Initialize
   void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage__Initialize
   (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage_o* __this, System_String_o*
   assetID, UnityEngine_GameObject_o* visibilityRoot, System_Action_o* onClick, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage__Initialize_29a4ac4
               (long *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ddd8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06076f50);
    bRam000000000646ddd8 = 1;
  }
  (**(code **)(*param_1 + 0x548))(param_1,param_2,param_4,*(undefined8 *)(*param_1 + 0x550));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(param_3,0);
  if ((uVar3 & 1) != 0) {
    lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_06076f50);
    if ((lVar4 != 0) &&
       (uVar2 = _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__Contains_29a3854
                          (lVar4,param_2), param_3 != 0)) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(param_3,uVar2 & 1);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

