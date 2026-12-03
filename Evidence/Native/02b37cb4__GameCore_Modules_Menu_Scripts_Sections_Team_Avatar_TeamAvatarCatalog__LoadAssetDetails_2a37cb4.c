/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Avatar.TeamAvatarCatalog$$LoadAssetDetails
void _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarCatalog__LoadAssetDetails (_GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarCatalog_o* __this, System_String_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Avatar.TeamAvatarCatalog$$LoadAssetDetails
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarCatalog__LoadAssetDetails
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarCatalog_o* __this,
   System_String_o* id, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Avatar_TeamAvatarCatalog__LoadAssetDetails_2a37cb4
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  if ((bRam000000000646e2b9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077070);
    FUN_028c25b8(PTR_DAT_06077150);
    FUN_028c25b8(PTR_DAT_0607a478);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06077088);
    bRam000000000646e2b9 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar2 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                      (*(long *)(param_1 + 0x20),param_2,*(undefined8 *)PTR_DAT_06077150);
    if ((uVar2 & 1) != 0) {
LAB_02b37dc8:
      puVar1 = PTR_DAT_06070fe0;
      lVar3 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0xf8);
      if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02b37e0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar3 + 0x18))
                  (*(undefined8 *)(lVar3 + 0x40),param_2,*(undefined8 *)(lVar3 + 0x28));
        return;
      }
      return;
    }
    lVar6 = *(long *)(param_1 + 0x20);
    lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06077088);
    _GameCore_Modules_UserProfile_Scripts_Avatar_TextureResult___ctor_29a46f4(lVar3,0);
    if (lVar3 != 0) {
      *(undefined8 *)(lVar3 + 0x10) = param_2;
      thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_2);
      lVar4 = _GameCore_Scripts_Utilities_ImageCatalog_object__object___GetImage_4b28104
                        (param_1,param_2,*(undefined8 *)PTR_DAT_0607a478);
      if ((lVar4 != 0) && (*(long *)(lVar4 + 0x18) != 0)) {
        uVar5 = UnityEngine_Sprite__get_texture_58766c8(*(long *)(lVar4 + 0x18),0);
        *(undefined8 *)(lVar3 + 0x20) = uVar5;
        thunk_FUN_028d9024();
        if (lVar6 != 0) {
          System_Collections_Generic_Dictionary_object__object___Add_474df7c
                    (lVar6,param_2,lVar3,*(undefined8 *)PTR_DAT_06077070);
          goto LAB_02b37dc8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

