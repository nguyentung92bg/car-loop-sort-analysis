/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.RetryPanelArea$$set_PlayerContainers
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__set_PlayerContainers (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea_o* __this, System_Collections_Generic_List_SpeedRacePlayerContainer__o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.RetryPanelArea$$set_PlayerContainers
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__set_PlayerContainers
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea_o*
   __this, System_Collections_Generic_List_SpeedRacePlayerContainer__o* value, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_RetryPanelArea__set_PlayerContainers_2aaf318
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)(param_1 + 0x50);
  *puVar4 = param_2;
                    /* try { // try from 02baf31c to 02caf323 has its CatchHandler @ 02baf53c */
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

