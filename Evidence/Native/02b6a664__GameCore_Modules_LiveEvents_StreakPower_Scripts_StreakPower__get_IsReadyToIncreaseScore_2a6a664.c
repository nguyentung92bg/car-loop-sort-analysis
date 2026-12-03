/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_IsReadyToIncreaseScore
bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsReadyToIncreaseScore (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_IsReadyToIncreaseScore
   bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsReadyToIncreaseScore
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo*
   method); */

uint _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsReadyToIncreaseScore_2a6a664
               (long *param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if ((iVar1 == 2) &&
     (uVar3 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_HasReachedMaxStreak_2a6a5f8
                        (param_1), (uVar3 & 1) == 0)) {
    uVar2 = (**(code **)(*param_1 + 0x338))(param_1,*(undefined8 *)(*param_1 + 0x340));
    uVar2 = uVar2 ^ 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2 & 1;
}

