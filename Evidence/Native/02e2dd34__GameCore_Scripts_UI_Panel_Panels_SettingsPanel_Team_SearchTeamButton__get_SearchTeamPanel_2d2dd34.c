/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.Team.SearchTeamButton$$get_SearchTeamPanel
_GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel_o* _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SearchTeamButton__get_SearchTeamPanel (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SearchTeamButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.Team.SearchTeamButton$$get_SearchTeamPanel
   _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel_o*
   _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SearchTeamButton__get_SearchTeamPanel
   (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SearchTeamButton_o* __this, const
   MethodInfo* method); */

long _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_SearchTeamButton__get_SearchTeamPanel_2d2dd34
               (void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06070fe8;
                    /* try { // try from 02e2dd44 to 02f2dd47 has its CatchHandler @ 02e2df70 */
                    /* try { // try from 02e2dd48 to 02f2dd4f has its CatchHandler @ 02e2df90 */
  if ((bRam000000000646fc5d & 1) == 0) {
                    /* try { // try from 02e2dd54 to 02f2dd5b has its CatchHandler @ 02e2df80 */
    FUN_028c25b8(PTR_DAT_060791b0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646fc5d = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02e2dd7c to 02f2dd8f has its CatchHandler @ 02e2df84 */
  lVar4 = *(long *)PTR_DAT_060791b0;
  if (*(long *)(lVar4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06096ec0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    if (*(long *)(lVar4 + 0x38) == 0) {
      FUN_028afdac(lVar4);
    }
  }
  if (*(char *)(lVar2 + 0x30) == '\0') {
    lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_06070fe8);
    if (lVar3 == 0) goto LAB_032fbfbc;
    _GameCore_Scripts_UI_Panel_SO_PanelInitializer__Initialize_2d240ec(lVar3,0);
  }
  lVar3 = *(long *)(lVar2 + 0x20);
  uVar5 = **(undefined8 **)(lVar4 + 0x38);
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = System_Type__GetTypeFromHandle_4ec1964(uVar5,0);
  if (lVar3 != 0) {
    uVar5 = System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                      (lVar3,uVar5,*(undefined8 *)PTR_DAT_06096ec0);
    uVar5 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetOrCreatePanel_2d247d8(lVar2,uVar5,0);
    lVar2 = *(long *)(*(long *)(lVar4 + 0x38) + 8);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_028afd50(lVar2);
    }
    lVar2 = thunk_FUN_0287a254(uVar5,lVar2);
    lVar4 = *(long *)(*(long *)(lVar4 + 0x38) + 8);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50(lVar4);
    }
    if (lVar2 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = thunk_FUN_0287a254(lVar2,lVar4);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar2,lVar4);
      }
    }
    return lVar3;
  }
LAB_032fbfbc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

