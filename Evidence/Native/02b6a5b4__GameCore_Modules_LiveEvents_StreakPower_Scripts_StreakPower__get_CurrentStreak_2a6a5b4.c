/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_CurrentStreak
int32_t _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_CurrentStreak (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_CurrentStreak
   int32_t _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_CurrentStreak
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo*
   method); */

int _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_CurrentStreak_2a6a5b4
              (long *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  iVar3 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                    (param_1);
  if (iVar2 <= iVar3) {
    iVar3 = iVar2;
  }
  iVar1 = 0;
  if (-1 < iVar2) {
    iVar1 = iVar3;
  }
  return iVar1;
}

