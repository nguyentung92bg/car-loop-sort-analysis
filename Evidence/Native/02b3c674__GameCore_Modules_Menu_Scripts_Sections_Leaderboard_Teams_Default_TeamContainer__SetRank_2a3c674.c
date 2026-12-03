/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$SetRank
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetRank (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this, int32_t rank, bool isMyTeam, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$SetRank
   void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetRank
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this,
   int32_t rank, bool isMyTeam, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetRank_2a3c674
               (long param_1,ulong param_2,uint param_3)

{
  long *plVar1;
  ulong uVar2;
  
  plVar1 = *(long **)(param_1 + 0x60);
  if (plVar1 != (long *)0x0) {
    uVar2 = param_2 & 0xffffffff;
    (**(code **)(*plVar1 + 0x178))(plVar1,param_2,*(undefined8 *)(*plVar1 + 0x180),0);
    (**(code **)(*plVar1 + 0x188))(plVar1,uVar2,*(undefined8 *)(*plVar1 + 400));
    (**(code **)(*plVar1 + 0x1a8))(plVar1,uVar2,param_3 & 1,*(undefined8 *)(*plVar1 + 0x1b0));
                    /* WARNING: Could not recover jumptable at 0x02ab95b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x198))(plVar1,uVar2,param_3 & 1,*(undefined8 *)(*plVar1 + 0x1a0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

