/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$get_DisplayedTeamFillRate
double _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__get_DisplayedTeamFillRate (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$get_DisplayedTeamFillRate
   double _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__get_DisplayedTeamFillRate
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__get_DisplayedTeamFillRate_29ecfb8
          (long param_1)

{
  long lVar1;
  double dVar2;
  undefined1 auVar3 [16];
  
  lVar1 = *(long *)(param_1 + 0x58);
  dVar2 = 0.0;
  if ((lVar1 != 0) && (*(int *)(lVar1 + 0x20) != 0)) {
    dVar2 = (double)*(int *)(lVar1 + 0x24) / (double)*(int *)(lVar1 + 0x20);
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = dVar2;
  return auVar3;
}

