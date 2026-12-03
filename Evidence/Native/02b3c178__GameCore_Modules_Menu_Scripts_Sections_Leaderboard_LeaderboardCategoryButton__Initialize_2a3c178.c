/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.LeaderboardCategoryButton$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardCategoryButton__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardCategoryButton_o* __this, int32_t currentCategory, System_Action_LeaderboardCategory__o* onClick, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.LeaderboardCategoryButton$$Initialize
   void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardCategoryButton__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardCategoryButton_o* __this, int32_t
   currentCategory, System_Action_LeaderboardCategory__o* onClick, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_LeaderboardCategoryButton__Initialize_2a3c178
               (long param_1,int param_2,undefined8 param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  
  puVar3 = PTR_DAT_0607a5d0;
  if ((bRam000000000646e2e9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a5d8);
    FUN_028c25b8(PTR_DAT_0607a5d0);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e2e9 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar7,0);
  if (lVar7 != 0) {
    *(undefined8 *)(lVar7 + 0x10) = param_3;
    thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x10),param_3);
    *(long *)(lVar7 + 0x18) = param_1;
    thunk_FUN_028d9024((long *)(lVar7 + 0x18),param_1);
    if ((*(long *)(param_1 + 0x20) != 0) &&
       (lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x100), lVar8 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar8,0);
      puVar3 = PTR_DAT_0607a5d8;
      if (*(long *)(param_1 + 0x20) != 0) {
        lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x100);
        uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar9,lVar7,*(undefined8 *)puVar3,0);
        if (lVar8 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar8,uVar9,0);
          if (*(long *)(param_1 + 0x20) != 0) {
            UnityEngine_UI_Selectable__set_interactable_5acdf48
                      (*(long *)(param_1 + 0x20),*(int *)(param_1 + 0x48) != param_2,0);
            puVar2 = PTR_DAT_0607a5e0;
            puVar3 = PTR_DAT_060710f8;
            bVar5 = *(int *)(param_1 + 0x48) != param_2;
            if ((bRam000000000646e2ea & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0607a5e0);
              FUN_028c25b8(PTR_DAT_060710f8);
              FUN_028c25b8(PTR_DAT_0607a5e8);
              FUN_028c25b8(PTR_DAT_0607a5f0);
              FUN_028c25b8(PTR_DAT_0606ecf8);
              bRam000000000646e2ea = 1;
            }
            lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                              (*(undefined8 *)puVar2);
            puVar4 = PTR_DAT_0607a5e8;
            puVar2 = PTR_DAT_0606ecf8;
            if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
              uVar6 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10
                                (**(long **)(*(long *)puVar3 + 0xb8),0);
              uVar9 = *(undefined8 *)puVar4;
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar2);
              }
              uVar9 = System_Type__GetTypeFromHandle_4ec1964(uVar9,0);
              if (lVar7 != 0) {
                lVar8 = 0x40;
                if (!bVar5) {
                  lVar8 = 0x38;
                }
                plVar10 = (long *)_GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_GameModeAssetCatalog__GetAsset_2d2308c
                                            (lVar7,uVar6 & 1,uVar9,*(undefined8 *)(param_1 + lVar8),
                                             0);
                if (plVar10 != (long *)0x0) {
                  bVar1 = *(byte *)(*(long *)PTR_DAT_0607a5f0 + 0x130);
                  if ((bVar1 <= *(byte *)(*plVar10 + 0x130)) &&
                     (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar1 * 8 + -8) ==
                      *(long *)PTR_DAT_0607a5f0)) {
                    if (*(long *)(param_1 + 0x28) == 0) goto LAB_02b3c448;
                    UnityEngine_UI_Image__set_sprite_5953204(*(long *)(param_1 + 0x28),plVar10[3],0)
                    ;
                  }
                }
                lVar7 = *(long *)(param_1 + 0x30);
                if (lVar7 != 0) {
                  if (pcRam0000000006484068 == (code *)0x0) {
                    pcRam0000000006484068 = (code *)FUN_028c257c(&UNK_012a870e);
                  }
                    /* WARNING: Could not recover jumptable at 0x05bb1420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam0000000006484068)(lVar7,~bVar5);
                  return;
                }
              }
            }
LAB_02b3c448:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

