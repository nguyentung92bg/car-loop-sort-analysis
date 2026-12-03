/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$get_RacersInScrollRect
System_Collections_Generic_List_FakeRacer__o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__get_RacersInScrollRect (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$get_RacersInScrollRect
   System_Collections_Generic_List_FakeRacer__o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__get_RacersInScrollRect
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o*
   __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__get_RacersInScrollRect_2aa9284
          (undefined8 param_1)

{
  long lVar1;
  
  if ((bRam000000000646e673 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bfb8);
    FUN_028c25b8(PTR_DAT_0607c428);
    bRam000000000646e673 = 1;
  }
  lVar1 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__get_SpeedRace_2aa91ec
                    (param_1);
  if ((((lVar1 != 0) && (*(long *)(lVar1 + 0x28) != 0)) &&
      (lVar1 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UIController__get_SpeedRaceFullScreenPanel_2a92eec
                         (*(long *)(lVar1 + 0x28),0), lVar1 != 0)) &&
     ((*(long *)(lVar1 + 0x60) != 0 &&
      (lVar1 = _GameCore_Modules_FakeRace_UI_FakeRacersArea_object___GetRacersScrollRect_object__2f20764
                         (*(long *)(lVar1 + 0x60),*(undefined8 *)PTR_DAT_0607c428), lVar1 != 0)))) {
    return *(undefined8 *)(lVar1 + 200);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

