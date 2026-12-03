/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceFullScreenPanel$$set_RacersArea
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel__set_RacersArea (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel_o* __this, _GameCore_Modules_LiveEvents_RaceEvent_UI_Panels_RacersArea_ClassicRace__o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceFullScreenPanel$$set_RacersArea
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel__set_RacersArea
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel_o* __this,
   _GameCore_Modules_LiveEvents_RaceEvent_UI_Panels_RacersArea_ClassicRace__o* value, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel__set_RacersArea_2b2b010
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* catch() { ... } // from try @ 02c2af94 with catch @ 02c2b010 */
  puVar4 = (undefined8 *)(param_1 + 0x88);
  *puVar4 = param_2;
                    /* catch() { ... } // from try @ 02c2af90 with catch @ 02c2b014 */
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

