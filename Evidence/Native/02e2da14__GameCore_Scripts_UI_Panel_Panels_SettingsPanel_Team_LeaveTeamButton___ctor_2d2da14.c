/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.Team.LeaveTeamButton$$.ctor
void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_LeaveTeamButton___ctor (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_LeaveTeamButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.Team.LeaveTeamButton$$.ctor
   void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_LeaveTeamButton___ctor
   (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_LeaveTeamButton_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_LeaveTeamButton___ctor_2d2da14(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
                    /* try { // try from 02e2da14 to 02f2da17 has its CatchHandler @ 02e2da2c */
  puVar1 = PTR_DAT_0606d8f8;
                    /* catch() { ... } // from try @ 02e2d9f4 with catch @ 02e2da18
                       try { // try from 02e2da18 to 02f2da5f has its CatchHandler @ 02e2d704 */
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  return auVar2;
}

