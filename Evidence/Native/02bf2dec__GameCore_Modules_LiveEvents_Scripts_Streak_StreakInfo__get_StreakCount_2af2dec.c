/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.StreakInfo$$get_StreakCount
int32_t _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_StreakCount (_GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.StreakInfo$$get_StreakCount
   int32_t _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_StreakCount
   (_GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo_o* __this, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_StreakCount_2af2dec(long param_1)

{
  undefined4 uVar1;
  
  if ((bRam000000000646e8cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071118);
    bRam000000000646e8cb = 1;
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x18);
  }
  return uVar1;
}

