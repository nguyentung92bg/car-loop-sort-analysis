/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Data$$get_ResetOnlyAtMaxStreak
bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_Data__get_ResetOnlyAtMaxStreak (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Data$$get_ResetOnlyAtMaxStreak
   bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_Data__get_ResetOnlyAtMaxStreak
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Data_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_Data__get_ResetOnlyAtMaxStreak_2a69fb8
               (long param_1)

{
  bool bVar1;
  
  if ((bRam000000000646e48a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b5d8);
    bRam000000000646e48a = 1;
  }
  if (*(long *)(param_1 + 0x40) == 0) {
    bVar1 = true;
  }
  else {
    bVar1 = *(char *)(*(long *)(param_1 + 0x40) + 0x50) != '\0';
  }
  return bVar1;
}

