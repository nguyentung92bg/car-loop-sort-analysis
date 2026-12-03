/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.SpeedRaceMapPanel$$OnEventsStateUpdated
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__OnEventsStateUpdated (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel_o* __this, int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.SpeedRaceMapPanel$$OnEventsStateUpdated
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__OnEventsStateUpdated
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel_o* __this,
   int32_t state, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__OnEventsStateUpdated_2aaa548
               (undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__InitializeAccordingToRaceState_2aaa5bc
            ();
  plVar3 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__get_LiveEvent_2aaa2d0
                             (param_1);
  if (plVar3 != (long *)0x0) {
    iVar1 = (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0));
    if (iVar1 != 3) {
      return;
    }
    lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__get_LiveEvent_2aaa2d0
                      (param_1);
    if (lVar4 != 0) {
      uVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceState_2a9470c
                        (lVar4,0);
      if (1 < uVar2) {
        return;
      }
      plVar3 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__get_LiveEvent_2aaa2d0
                                 (param_1);
      if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02baa5ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar3 + 0x428))(plVar3,*(undefined8 *)(*plVar3 + 0x430));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

