/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.UserBadgeCatalog$$LoadAssetDetails
void _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__LoadAssetDetails (_GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog_o* __this, System_String_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.UserBadgeCatalog$$LoadAssetDetails
   void _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__LoadAssetDetails
   (_GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog_o* __this, System_String_o* id,
   const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__LoadAssetDetails_29a46fc
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646ddd1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646ddd1 = 1;
  }
  _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__GetAsset_29a45b4(param_1,param_2);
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

