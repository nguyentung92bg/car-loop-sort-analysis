/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.SpeedRaceScrollRect$$GetTutorial
_GameCore_Modules_LiveEvents_Scripts_Tutorials_Interfaces_ILiveEventTutorial_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__GetTutorial (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.SpeedRaceScrollRect$$GetTutorial
   _GameCore_Modules_LiveEvents_Scripts_Tutorials_Interfaces_ILiveEventTutorial_o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__GetTutorial
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect_o*
   __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__GetTutorial_2aa8c8c
          (void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uStack_28;
  long lStack_18;
  
  puVar1 = PTR_DAT_06076c98;
  if ((bRam000000000646e66d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c5a0);
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646e66d = 1;
  }
  puVar2 = PTR_DAT_0607c5a0;
  lStack_18 = 0;
  uStack_28 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__TryGetTutorialManager_object__32464d0
                    (&lStack_18,*(undefined8 *)puVar2);
  if ((uVar3 & 1) == 0) {
    uStack_28 = 0;
  }
  else {
    if (lStack_18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorialsManager__TryGetTutorial_2af2560
                      (lStack_18,2,&uStack_28,0);
    if ((uVar3 & 1) == 0) {
      uStack_28 = 0;
    }
  }
  return uStack_28;
}

