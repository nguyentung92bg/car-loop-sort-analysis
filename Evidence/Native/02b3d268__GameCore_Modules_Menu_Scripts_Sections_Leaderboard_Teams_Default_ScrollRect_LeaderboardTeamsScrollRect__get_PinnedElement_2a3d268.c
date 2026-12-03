/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.ScrollRect.LeaderboardTeamsScrollRect$$get_PinnedElement
_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_ScrollRect_LeaderboardTeamsScrollRect__get_PinnedElement (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_ScrollRect_LeaderboardTeamsScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.ScrollRect.LeaderboardTeamsScrollRect$$get_PinnedElement
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o*
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_ScrollRect_LeaderboardTeamsScrollRect__get_PinnedElement
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_ScrollRect_LeaderboardTeamsScrollRect_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_ScrollRect_LeaderboardTeamsScrollRect__get_PinnedElement_2a3d268
               (long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  if ((bRam000000000646e2f6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a620);
    FUN_028c25b8(PTR_DAT_0607a628);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646e2f6 = 1;
  }
  plVar2 = (long *)(param_1 + 0x88);
  lVar3 = *plVar2;
  if (lVar3 == 0) {
    lVar4 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    lVar3 = _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Scroll_LeaderboardScrollRect_object__object__object___get_PooledScrollRectPin_34b792c
                      (param_1,*(undefined8 *)PTR_DAT_0607a620);
    if ((lVar3 == 0) || (uVar1 = UnityEngine_Component__get_transform_58657bc(lVar3,0), lVar4 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                      (lVar4,0x232a,uVar1,0,0,0,0,*(undefined8 *)PTR_DAT_0607a628);
    *plVar2 = lVar3;
    thunk_FUN_028d9024(plVar2,lVar3);
  }
  return lVar3;
}

