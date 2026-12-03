/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_IsReadyToIncreaseScore
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_IsReadyToIncreaseScore (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_IsReadyToIncreaseScore
   bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_IsReadyToIncreaseScore
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_IsReadyToIncreaseScore_2a95318
               (long param_1)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = _GameCore_Modules_LiveEvents_Scripts_BaseEvent__get_IsReadyToIncreaseScore_2ae5474
                    (param_1,0);
  if (((uVar2 & 1) == 0) || (*(float *)(param_1 + 0x34) <= 0.0)) {
    bVar1 = false;
  }
  else {
    lVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
    bVar1 = false;
    if (lVar3 != 0) {
      bVar1 = *(int *)(lVar3 + 0x20) == 2;
    }
  }
  return bVar1;
}

