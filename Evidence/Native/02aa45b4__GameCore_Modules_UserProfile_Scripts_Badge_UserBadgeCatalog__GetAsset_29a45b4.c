/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.UserBadgeCatalog$$GetAsset
_GameCore_Modules_UserProfile_Scripts_Avatar_TextureResult_o* _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__GetAsset (_GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog_o* __this, System_String_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Badge.UserBadgeCatalog$$GetAsset
   _GameCore_Modules_UserProfile_Scripts_Avatar_TextureResult_o*
   _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__GetAsset
   (_GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog_o* __this, System_String_o* id,
   const MethodInfo* method); */

long _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__GetAsset_29a45b4
               (long param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lStack_28;
  
  if ((bRam000000000646ddd0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077070);
    FUN_028c25b8(PTR_DAT_06077078);
    FUN_028c25b8(PTR_DAT_06077080);
    FUN_028c25b8(PTR_DAT_06077088);
    bRam000000000646ddd0 = 1;
  }
  lStack_28 = 0;
  uVar1 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  if ((uVar1 & 1) == 0) {
    if (*(long *)(param_1 + 0x20) != 0) {
      uVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                        (*(long *)(param_1 + 0x20),param_2,&lStack_28,
                         *(undefined8 *)PTR_DAT_06077078);
      if ((uVar1 & 1) != 0) {
        return lStack_28;
      }
      lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06077088);
      System_Object___ctor_4ef61b4(lVar2,0);
      if (lVar2 != 0) {
        *(undefined8 *)(lVar2 + 0x10) = param_2;
        thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x10),param_2);
        lVar3 = _GameCore_Scripts_Utilities_ImageCatalog_object__object___GetImage_4b28104
                          (param_1,param_2,*(undefined8 *)PTR_DAT_06077080);
        if ((lVar3 != 0) && (*(long *)(lVar3 + 0x18) != 0)) {
          uVar4 = UnityEngine_Sprite__get_texture_58766c8(*(long *)(lVar3 + 0x18),0);
          *(undefined8 *)(lVar2 + 0x20) = uVar4;
          thunk_FUN_028d9024();
          lStack_28 = lVar2;
          if (*(long *)(param_1 + 0x20) != 0) {
            System_Collections_Generic_Dictionary_object__object___Add_474df7c
                      (*(long *)(param_1 + 0x20),param_2,lVar2,*(undefined8 *)PTR_DAT_06077070);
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

