/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.Containers.TeamContainer$$SetTeamNameText
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__SetTeamNameText (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.Containers.TeamContainer$$SetTeamNameText
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__SetTeamNameText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__SetTeamNameText_29fa380
               (long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  
  if (*(long *)(param_1 + 0x50) != 0) {
    plVar2 = *(long **)(param_1 + 0x28);
    uVar1 = _Project_Scripts_Backend_Models_TeamInfo__get_Name_2ce42e8(*(long *)(param_1 + 0x50),0);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02afa3b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x558))(plVar2,uVar1,*(undefined8 *)(*plVar2 + 0x560));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

