/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$CalculateScore
int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__CalculateScore (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$CalculateScore
   int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__CalculateScore
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this,
   _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__CalculateScore_2a9609c
               (long *param_1,long param_2)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  
  if (param_2 != 0) {
    if (*(char *)(param_2 + 0x14) == '\0') {
      iVar1 = *(int *)(param_2 + 0x18);
      iVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceMaxScore_2a94994();
      bVar3 = iVar1 < iVar4;
    }
    else {
      bVar2 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0));
      bVar3 = (bool)(bVar2 & 1);
    }
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

