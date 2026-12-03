/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$Initialize<object>
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__Initialize_object_ (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this, int32_t index, Il2CppObject* data, const MethodInfo_32406D4* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$Initialize<object>
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__Initialize_object_
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this,
   int32_t index, Il2CppObject* data, const MethodInfo_32406D4* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__Initialize_object__32406d4
               (long param_1,int param_2,long *param_3)

{
  byte bVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  
  if ((bRam00000000064713e0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060881f0);
    bRam00000000064713e0 = 1;
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_060881f0 + 0x130);
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_060881f0))
    {
      plVar10 = (long *)(param_1 + 0x20);
      *plVar10 = (long)param_3;
      thunk_FUN_028d9024(plVar10);
      if (*plVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar3 = _Project_Scripts_Backend_Models_TeamLeaderboardEntry__get_IsMyTeam_2ce4848(*plVar10,0)
      ;
      uVar3 = uVar3 & 1;
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetRank_2a3c674
                (param_1,param_2 + 1,uVar3,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetBackgroundSprite_2a3cb44
                (param_1,uVar3,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetTeamName_2a3c694
                (param_1,uVar3,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetTeamAvatar_2a3c770
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetCapacityText_2a3c81c
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetScoreText_2a3c9fc
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetTextColors_2a3ca90
                (param_1,uVar3,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetScoreBackgroundSprite_2a3ccb4
                (param_1,uVar3,0);
      _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetInteractable_2a3cce8
                (param_1,1,0);
      if ((bRam000000000646e2f2 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0607a5f8,0);
        FUN_028c25b8(PTR_DAT_060713b0);
        bRam000000000646e2f2 = 1;
      }
      if ((*(long *)(param_1 + 0x70) != 0) &&
         (lVar4 = *(long *)(*(long *)(param_1 + 0x70) + 0x100), lVar4 != 0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
        puVar2 = PTR_DAT_0607a5f8;
        if (*(long *)(param_1 + 0x70) != 0) {
          lVar4 = *(long *)(*(long *)(param_1 + 0x70) + 0x100);
          uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
          UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,param_1,*(undefined8 *)puVar2,0);
          if (lVar4 != 0) {
            uVar5 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar5,uVar5,0);
            lVar4 = *(long *)(lVar4 + 0x10);
            if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if ((bRam000000000648113c & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060e05e0,uVar5,0);
              bRam000000000648113c = 1;
            }
            lVar6 = *(long *)(lVar4 + 0x18);
            if (lVar6 != 0) {
              lVar7 = *(long *)(lVar6 + 0x10);
              lVar9 = *(long *)PTR_DAT_060e05e0;
              *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
              if (lVar7 != 0) {
                uVar3 = *(uint *)(lVar6 + 0x18);
                if (uVar3 < *(uint *)(lVar7 + 0x18)) {
                  *(uint *)(lVar6 + 0x18) = uVar3 + 1;
                  puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar3 * 8 + 0x20);
                  *puVar8 = uVar5;
                  thunk_FUN_028d9024(puVar8,uVar5);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar6,uVar5,
                             *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                }
                *(undefined1 *)(lVar4 + 0x28) = 1;
                return;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

