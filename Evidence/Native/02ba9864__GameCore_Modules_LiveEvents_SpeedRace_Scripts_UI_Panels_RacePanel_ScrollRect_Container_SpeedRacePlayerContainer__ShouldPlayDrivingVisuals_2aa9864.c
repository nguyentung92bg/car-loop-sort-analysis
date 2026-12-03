/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$ShouldPlayDrivingVisuals
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__ShouldPlayDrivingVisuals (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o* __this, int32_t visibleScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$ShouldPlayDrivingVisuals
   bool 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__ShouldPlayDrivingVisuals
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o*
   __this, int32_t visibleScore, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__ShouldPlayDrivingVisuals_2aa9864
               (undefined8 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__get_SpeedRace_2aa91ec
                    ();
  if (lVar3 != 0) {
    iVar1 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceMaxScore_2a94994
                      (lVar3,0);
    if (param_2 < iVar1) {
      lVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__get_SpeedRace_2aa91ec
                        (param_1);
      uVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__get_RacersInScrollRect_2aa9284
                        (param_1);
      if (lVar3 == 0) goto LAB_02ba98d0;
      uVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__IsRacerEliminationConfirmed_2a96eac
                        (lVar3,uVar4,0);
      uVar2 = uVar2 ^ 1;
    }
    else {
      uVar2 = 0;
    }
    return uVar2 & 1;
  }
LAB_02ba98d0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

