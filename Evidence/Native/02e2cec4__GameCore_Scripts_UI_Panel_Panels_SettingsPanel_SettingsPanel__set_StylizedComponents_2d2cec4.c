/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$set_StylizedComponents
void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__set_StylizedComponents (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this, System_Collections_Generic_List_StylizedComponent__o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.SettingsPanel$$set_StylizedComponents
   void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__set_StylizedComponents
   (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel_o* __this,
   System_Collections_Generic_List_StylizedComponent__o* value, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_SettingsPanel__set_StylizedComponents_2d2cec4
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* catch() { ... } // from try @ 02e2cd44 with catch @ 02e2cec4 */
  puVar4 = (undefined8 *)(param_1 + 0x78);
  *puVar4 = param_2;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar4 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

