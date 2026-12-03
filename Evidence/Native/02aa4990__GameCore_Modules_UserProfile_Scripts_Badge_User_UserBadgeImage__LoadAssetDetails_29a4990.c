/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgeImage$$LoadAssetDetails
void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage__LoadAssetDetails (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage_o* __this, System_String_o* assetId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgeImage$$LoadAssetDetails
   void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage__LoadAssetDetails
   (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage_o* __this, System_String_o*
   assetId, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage__LoadAssetDetails_29a4990
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06076f50;
  if ((bRam000000000646ddd6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076f50);
    bRam000000000646ddd6 = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_06070fe0;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646ddd1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646ddd1 = 1;
  }
  _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__GetAsset_29a45b4(lVar2,param_2);
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0xf8);
  if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02aa4780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),param_2,*(undefined8 *)(lVar2 + 0x28))
    ;
    return;
  }
  return;
}

