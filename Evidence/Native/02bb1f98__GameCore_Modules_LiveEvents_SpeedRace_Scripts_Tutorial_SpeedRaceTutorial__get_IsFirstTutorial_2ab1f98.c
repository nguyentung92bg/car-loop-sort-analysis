/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$get_IsFirstTutorial
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial__get_IsFirstTutorial (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$get_IsFirstTutorial
   bool 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial__get_IsFirstTutorial
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const
   MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial__get_IsFirstTutorial_2ab1f98
               (undefined8 param_1)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_0607c720;
  if ((bRam000000000646e6bc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c720);
    bRam000000000646e6bc = 1;
  }
  plVar3 = (long *)_GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorial_object__Int32Enum__object___get_LiveEvent_371a628
                             (param_1,*(undefined8 *)puVar1);
  if (plVar3 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar3 + 0x1d8))(plVar3,*(undefined8 *)(*plVar3 + 0x1e0));
    return iVar2 < 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

