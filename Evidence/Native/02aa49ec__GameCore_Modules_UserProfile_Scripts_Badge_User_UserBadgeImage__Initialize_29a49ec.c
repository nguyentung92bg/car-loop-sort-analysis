/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgeImage$$Initialize
void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage__Initialize (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage_o* __this, System_String_o* assetID, System_Action_o* onClick, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgeImage$$Initialize
   void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage__Initialize
   (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage_o* __this, System_String_o*
   assetID, System_Action_o* onClick, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage__Initialize_29a49ec
               (long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  
  puVar1 = PTR_DAT_06076f50;
  if ((bRam000000000646ddd7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060770a0);
    FUN_028c25b8(PTR_DAT_06076f50);
    bRam000000000646ddd7 = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (lVar3 != 0) {
    uVar2 = _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__Contains_29a3854
                      (lVar3,param_2);
    lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (((lVar3 != 0) && (lVar3 = UnityEngine_Transform__get_parent_5873b00(lVar3,0), lVar3 != 0))
       && (lVar3 = UnityEngine_Component__get_gameObject_58657f8(lVar3,0), lVar3 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar3,uVar2 & 1,0);
      if ((uVar2 & 1) == 0) {
        return;
      }
      if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(0,param_2,param_3);
      }
      _GameCore_Modules_UserProfile_Scripts_Avatar_AssetImage_object___Initialize_4177b5c();
      uVar2 = (**(code **)(*param_1 + 0x5b8))(param_1,param_2,*(undefined8 *)(*param_1 + 0x5c0));
      puVar1 = PTR_DAT_0606d8f8;
      if ((bRam0000000006475f9a & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam0000000006475f9a = 1;
      }
      lVar3 = param_1[0x23];
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar3,0);
      if ((uVar4 & 1) == 0) {
        return;
      }
      lVar3 = param_1[0x23];
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((uVar2 & 1) != 0) {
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

