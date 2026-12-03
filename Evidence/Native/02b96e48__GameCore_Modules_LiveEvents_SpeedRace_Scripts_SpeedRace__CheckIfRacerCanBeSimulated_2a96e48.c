/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$CheckIfRacerCanBeSimulated
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__CheckIfRacerCanBeSimulated (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$CheckIfRacerCanBeSimulated
   bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__CheckIfRacerCanBeSimulated
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this,
   _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__CheckIfRacerCanBeSimulated_2a96e48
               (undefined8 param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  if (param_2 != 0) {
    if (*(char *)(param_2 + 0x14) == '\0') {
      iVar1 = *(int *)(param_2 + 0x18);
      iVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceMaxScore_2a94994();
      bVar2 = iVar1 < iVar3;
    }
    else {
      bVar2 = false;
    }
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

