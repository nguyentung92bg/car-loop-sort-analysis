/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$set_BottomBar
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__set_BottomBar (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, _GameCore_Scripts_UI_Panel_PanelParts_BottomBar_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$set_BottomBar
   void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__set_BottomBar
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this,
   _GameCore_Scripts_UI_Panel_PanelParts_BottomBar_o* value, const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__set_BottomBar_2b7c7c8
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* try { // try from 02c7c7c8 to 02d7c803 has its CatchHandler @ 02c7c72c */
  puVar4 = (undefined8 *)(param_1 + 0x68);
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

