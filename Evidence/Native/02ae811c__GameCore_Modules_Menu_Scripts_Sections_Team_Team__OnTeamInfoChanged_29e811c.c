/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$OnTeamInfoChanged
void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__OnTeamInfoChanged (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, _Project_Scripts_Backend_Models_TeamInfo_o* teamInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$OnTeamInfoChanged
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__OnTeamInfoChanged
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this,
   _Project_Scripts_Backend_Models_TeamInfo_o* teamInfo, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__OnTeamInfoChanged_29e811c(long *param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_DAT_06070f10;
  if ((bRam000000000646e03c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e03c = 1;
  }
  if (((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
      (lVar3 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x38), lVar3 != 0)) &&
     (lVar3 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                        (lVar3,0), lVar3 != 0)) {
    iVar1 = *(int *)(lVar3 + 0x48);
    _GameCore_Modules_Menu_Scripts_Sections_Team_Team__SetPanelStates_29e6f18(param_1);
    if (iVar1 != 4) {
      return;
    }
    _GameCore_Modules_Menu_Scripts_Sections_Team_Team__SetLoadingState_29e7238(param_1,0);
    if (param_1[0xd] != 0) {
      _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_TeamContentPanel__ResetSelectedTabIndex_2a041ec
                (param_1[0xd],0);
                    /* WARNING: Could not recover jumptable at 0x02ae81b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined8 *)(*param_1 + 0x1b0));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

