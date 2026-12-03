/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.TeamsBoard$$InitializeLeaderboard
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_TeamsBoard__InitializeLeaderboard (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_TeamsBoard_o* __this, int32_t leaderboardType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.TeamsBoard$$InitializeLeaderboard
   void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_TeamsBoard__InitializeLeaderboard
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_TeamsBoard_o* __this, int32_t
   leaderboardType, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_TeamsBoard__InitializeLeaderboard_2a3c4a4
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  
  if ((bRam000000000646e2eb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a4c0);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e2eb = 1;
  }
  puVar1 = PTR_DAT_060727c8;
  if (*(long *)(param_1 + 0x20) != 0) {
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x20),1,0);
    plVar4 = *(long **)(param_1 + 0x28);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e36b == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e36b = '\x01';
    }
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x18);
    if (((lVar2 != 0) &&
        (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_0607a4c0),
        lVar2 != 0)) &&
       (uVar3 = _Project_Scripts_Backend_Services_LeaderboardService__GetTeamEntries_2cb5e0c
                          (lVar2,0), plVar4 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02b3c590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 600))(0,plVar4,uVar3,0,*(undefined8 *)(*plVar4 + 0x260));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

