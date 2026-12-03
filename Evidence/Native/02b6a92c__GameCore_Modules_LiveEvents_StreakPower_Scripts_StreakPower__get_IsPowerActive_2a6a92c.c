/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_IsPowerActive
bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsPowerActive (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_IsPowerActive
   bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsPowerActive
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsPowerActive_2a6a92c
               (long *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar4 == 2) {
    iVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                      ();
    if (iVar4 < 1) {
      bVar2 = false;
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
      iVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                        (param_1);
      if (iVar3 <= iVar4) {
        iVar4 = iVar3;
      }
      iVar1 = 0;
      if (-1 < iVar3) {
        iVar1 = iVar4;
      }
      iVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                        (param_1);
      bVar2 = iVar4 <= iVar1;
    }
    return bVar2;
  }
  return false;
}

