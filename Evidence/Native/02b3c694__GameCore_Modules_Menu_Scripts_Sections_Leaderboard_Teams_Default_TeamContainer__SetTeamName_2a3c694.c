/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$SetTeamName
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetTeamName (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this, bool isMyTeam, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$SetTeamName
   void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetTeamName
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this, bool
   isMyTeam, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetTeamName_2a3c694
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  if ((bRam000000000646e2ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e2ed = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar8 = *(undefined8 *)(param_1 + 0x48);
    uVar2 = _Project_Scripts_Backend_Models_TeamLeaderboardEntry__get_Name_2ce47b8
                      (*(long *)(param_1 + 0x20),0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar8,uVar2,0,0);
    plVar3 = *(long **)(param_1 + 0x48);
    if ((param_2 & 1) == 0) {
      puVar4 = (undefined4 *)(param_1 + 0xd0);
      puVar5 = (undefined4 *)(param_1 + 0xd4);
      puVar6 = (undefined4 *)(param_1 + 0xd8);
      puVar7 = (undefined4 *)(param_1 + 0xdc);
    }
    else {
      puVar4 = (undefined4 *)(param_1 + 0x90);
      puVar5 = (undefined4 *)(param_1 + 0x94);
      puVar6 = (undefined4 *)(param_1 + 0x98);
      puVar7 = (undefined4 *)(param_1 + 0x9c);
    }
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b3c768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x2a8))
                (*puVar4,*puVar5,*puVar6,*puVar7,plVar3,*(undefined8 *)(*plVar3 + 0x2b0));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

