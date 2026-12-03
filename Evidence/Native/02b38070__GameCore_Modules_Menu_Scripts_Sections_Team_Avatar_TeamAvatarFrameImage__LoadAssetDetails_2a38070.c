/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Avatar.TeamAvatarFrameImage$$LoadAssetDetails
void _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFrameImage__LoadAssetDetails (_GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFrameImage_o* __this, System_String_o* assetId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Avatar.TeamAvatarFrameImage$$LoadAssetDetails
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFrameImage__LoadAssetDetails
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFrameImage_o* __this,
   System_String_o* assetId, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarFrameImage__LoadAssetDetails_2a38070
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_06079258;
  if ((bRam000000000646e2bd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079258);
    bRam000000000646e2bd = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e2c7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077070);
    FUN_028c25b8(PTR_DAT_06077150);
    FUN_028c25b8(PTR_DAT_0607a488);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06077088);
    bRam000000000646e2c7 = 1;
  }
  if (*(long *)(lVar2 + 0x20) != 0) {
    uVar3 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                      (*(long *)(lVar2 + 0x20),param_2,*(undefined8 *)PTR_DAT_06077150);
    if ((uVar3 & 1) != 0) {
LAB_02b381d8:
      puVar1 = PTR_DAT_06070fe0;
      lVar2 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
        lVar2 = *(long *)puVar1;
      }
      lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0xf8);
      if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02b3821c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar2 + 0x18))
                  (*(undefined8 *)(lVar2 + 0x40),param_2,*(undefined8 *)(lVar2 + 0x28));
        return;
      }
      return;
    }
    lVar6 = *(long *)(lVar2 + 0x20);
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06077088);
    _GameCore_Modules_UserProfile_Scripts_Avatar_TextureResult___ctor_29a46f4(lVar4,0);
    if (lVar4 != 0) {
      *(undefined8 *)(lVar4 + 0x10) = param_2;
      thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_2);
      lVar2 = _GameCore_Scripts_Utilities_ImageCatalog_object__object___GetImage_4b28104
                        (lVar2,param_2,*(undefined8 *)PTR_DAT_0607a488);
      if ((lVar2 != 0) && (*(long *)(lVar2 + 0x18) != 0)) {
        uVar5 = UnityEngine_Sprite__get_texture_58766c8(*(long *)(lVar2 + 0x18),0);
        *(undefined8 *)(lVar4 + 0x20) = uVar5;
        thunk_FUN_028d9024();
        if (lVar6 != 0) {
          System_Collections_Generic_Dictionary_object__object___Add_474df7c
                    (lVar6,param_2,lVar4,*(undefined8 *)PTR_DAT_06077070);
          goto LAB_02b381d8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

