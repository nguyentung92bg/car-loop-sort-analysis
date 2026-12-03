/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgeImage$$GetAsset
_GameCore_Modules_UserProfile_Scripts_Avatar_TextureResult_o* _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage__GetAsset (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage_o* __this, System_String_o* assetId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.User.UserBadgeImage$$GetAsset
   _GameCore_Modules_UserProfile_Scripts_Avatar_TextureResult_o*
   _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage__GetAsset
   (_GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage_o* __this, System_String_o*
   assetId, const MethodInfo* method); */

long _GameCore_Modules_UserProfile_Scripts_Badge_User_UserBadgeImage__GetAsset_29a493c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lStack_28;
  
  puVar1 = PTR_DAT_06076f50;
  if ((bRam000000000646ddd5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076f50);
    bRam000000000646ddd5 = 1;
  }
  lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646ddd0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077070);
    FUN_028c25b8(PTR_DAT_06077078);
    FUN_028c25b8(PTR_DAT_06077080);
    FUN_028c25b8(PTR_DAT_06077088);
    bRam000000000646ddd0 = 1;
  }
  lStack_28 = 0;
  uVar2 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  if ((uVar2 & 1) == 0) {
    if (*(long *)(lVar6 + 0x20) != 0) {
      uVar2 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                        (*(long *)(lVar6 + 0x20),param_2,&lStack_28,*(undefined8 *)PTR_DAT_06077078)
      ;
      if ((uVar2 & 1) != 0) {
        return lStack_28;
      }
      lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06077088);
      System_Object___ctor_4ef61b4(lVar3,0);
      if (lVar3 != 0) {
        *(undefined8 *)(lVar3 + 0x10) = param_2;
        thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_2);
        lVar4 = _GameCore_Scripts_Utilities_ImageCatalog_object__object___GetImage_4b28104
                          (lVar6,param_2,*(undefined8 *)PTR_DAT_06077080);
        if ((lVar4 != 0) && (*(long *)(lVar4 + 0x18) != 0)) {
          uVar5 = UnityEngine_Sprite__get_texture_58766c8(*(long *)(lVar4 + 0x18),0);
          *(undefined8 *)(lVar3 + 0x20) = uVar5;
          thunk_FUN_028d9024();
          lStack_28 = lVar3;
          if (*(long *)(lVar6 + 0x20) != 0) {
            System_Collections_Generic_Dictionary_object__object___Add_474df7c
                      (*(long *)(lVar6 + 0x20),param_2,lVar3,*(undefined8 *)PTR_DAT_06077070);
            return lStack_28;
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return 0;
}

