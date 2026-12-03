/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_StreakData
_GameCore_Modules_LiveEvents_Scripts_Streak_StreakData_o* _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_StreakData (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_StreakData
   _GameCore_Modules_LiveEvents_Scripts_Streak_StreakData_o*
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_StreakData
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_StreakData_2a6a474(long param_1)

{
  undefined8 uVar1;
  
  if ((bRam000000000646e492 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b618);
    bRam000000000646e492 = 1;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x50);
  }
  return uVar1;
}

