/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Button$$get_EntrancePanelRequired
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button__get_EntrancePanelRequired (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Button$$get_EntrancePanelRequired
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button__get_EntrancePanelRequired
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button_o* __this, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button__get_EntrancePanelRequired_2a5b928
               (void)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button__get_TeamCoop_2a5b8a4();
  if (lVar2 != 0) {
    uVar1 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_UserHasATeam_2a526e4();
    return ~uVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

