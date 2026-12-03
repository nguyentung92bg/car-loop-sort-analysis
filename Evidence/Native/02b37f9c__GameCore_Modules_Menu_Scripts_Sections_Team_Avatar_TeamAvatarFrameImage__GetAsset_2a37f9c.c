/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Avatar.TeamAvatarFrameImage$$GetAsset
_GameCore_Modules_UserProfile_Scripts_Avatar_TextureResult_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFrameImage__GetAsset (_GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFrameImage_o* __this, System_String_o* assetId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Avatar.TeamAvatarFrameImage$$GetAsset
   _GameCore_Modules_UserProfile_Scripts_Avatar_TextureResult_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFrameImage__GetAsset
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFrameImage_o* __this,
   System_String_o* assetId, const MethodInfo* method); */

long _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFrameImage__GetAsset_2a37f9c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_06077088;
  if ((bRam000000000646e2bc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a488);
    FUN_028c25b8(PTR_DAT_06079258);
    FUN_028c25b8(PTR_DAT_06077088);
    bRam000000000646e2bc = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_UserProfile_Scripts_Avatar_TextureResult___ctor_29a46f4(lVar2,0);
  puVar1 = PTR_DAT_06079258;
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x10),param_2);
    lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar1);
    if (((lVar3 != 0) &&
        (lVar3 = _GameCore_Scripts_Utilities_ImageCatalog_object__object___GetImage_4b28104
                           (lVar3,param_2,*(undefined8 *)PTR_DAT_0607a488), lVar3 != 0)) &&
       (*(long *)(lVar3 + 0x18) != 0)) {
      uVar4 = UnityEngine_Sprite__get_texture_58766c8(*(long *)(lVar3 + 0x18),0);
      *(undefined8 *)(lVar2 + 0x20) = uVar4;
      thunk_FUN_028d9024();
      return lVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

