/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.LeaderboardCategoryButton$$SetUI
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardCategoryButton__SetUI (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardCategoryButton_o* __this, bool interactable, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.LeaderboardCategoryButton$$SetUI
   void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardCategoryButton__SetUI
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardCategoryButton_o* __this, bool
   interactable, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardCategoryButton__SetUI_2a3c2d4
               (long param_1,uint param_2)

{
  long lVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  
  puVar3 = PTR_DAT_0607a5e0;
  puVar4 = PTR_DAT_060710f8;
  if ((bRam000000000646e2ea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a5e0);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_0607a5e8);
    FUN_028c25b8(PTR_DAT_0607a5f0);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    bRam000000000646e2ea = 1;
  }
  lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar3);
  puVar5 = PTR_DAT_0607a5e8;
  puVar3 = PTR_DAT_0606ecf8;
  if (**(long **)(*(long *)puVar4 + 0xb8) != 0) {
    uVar6 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10
                      (**(long **)(*(long *)puVar4 + 0xb8),0);
    uVar9 = *(undefined8 *)puVar5;
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar3);
    }
    uVar9 = System_Type__GetTypeFromHandle_4ec1964(uVar9,0);
    if (lVar7 != 0) {
      lVar1 = 0x40;
      if ((param_2 & 1) == 0) {
        lVar1 = 0x38;
      }
      plVar8 = (long *)_GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_GameModeAssetCatalog__GetAsset_2d2308c
                                 (lVar7,uVar6 & 1,uVar9,*(undefined8 *)(param_1 + lVar1),0);
      if (plVar8 != (long *)0x0) {
        bVar2 = *(byte *)(*(long *)PTR_DAT_0607a5f0 + 0x130);
        if ((bVar2 <= *(byte *)(*plVar8 + 0x130)) &&
           (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_0607a5f0
           )) {
          if (*(long *)(param_1 + 0x28) == 0) goto LAB_02b3c448;
          UnityEngine_UI_Image__set_sprite_5953204(*(long *)(param_1 + 0x28),plVar8[3],0);
        }
      }
      lVar7 = *(long *)(param_1 + 0x30);
      if (lVar7 != 0) {
        if (pcRam0000000006484068 == (code *)0x0) {
          pcRam0000000006484068 = (code *)FUN_028c257c(&UNK_012a870e);
        }
                    /* WARNING: Could not recover jumptable at 0x05bb1420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000006484068)(lVar7,~param_2 & 1);
        return;
      }
    }
  }
LAB_02b3c448:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

