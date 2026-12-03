/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.Team.TeamChatButton$$get_Enabled
bool _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__get_Enabled (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.Team.TeamChatButton$$get_Enabled
   bool _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__get_Enabled
   (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton_o* __this, const MethodInfo*
   method); */

bool _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__get_Enabled_2d2e154(void)

{
  ushort uVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_DAT_06072be0;
  if ((bRam000000000646fc61 & 1) == 0) {
                    /* try { // try from 02e2e178 to 02f2e187 has its CatchHandler @ 02e2e188 */
    FUN_028c25b8(PTR_DAT_06072be0);
    bRam000000000646fc61 = 1;
  }
                    /* catch() { ... } // from try @ 02e2e088 with catch @ 02e2e188
                       catch() { ... } // from try @ 02e2e178 with catch @ 02e2e188 */
                    /* try { // try from 02e2e18c to 02f2e18f has its CatchHandler @ 02e2e198 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02e2e190 to 02f2e19b has its CatchHandler @ 02e2dcb8 */
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06072be0;
  if ((bRam000000000646d828 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606da38);
    bRam000000000646d828 = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  uVar1 = *(ushort *)(*(long *)(lVar3 + 0xb8) + 7);
  return 0xff < uVar1 || (uVar1 & 0xff) == 0;
}

