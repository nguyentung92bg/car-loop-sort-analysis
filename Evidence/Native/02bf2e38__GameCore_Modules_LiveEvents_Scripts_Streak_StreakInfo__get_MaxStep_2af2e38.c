/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.StreakInfo$$get_MaxStep
int32_t _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_MaxStep (_GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.StreakInfo$$get_MaxStep
   int32_t _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_MaxStep
   (_GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo_o* __this, const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_MaxStep_2af2e38(long param_1)

{
  int iVar1;
  int iVar2;
  
  if ((bRam000000000646e8cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071118);
    bRam000000000646e8cb = 1;
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    iVar2 = -1;
  }
  else {
    iVar1 = *(int *)(*(long *)(param_1 + 0x10) + 0x18);
    iVar2 = iVar1 + -1;
    if (iVar2 == 0 || iVar1 < 1) {
      iVar2 = -1;
    }
  }
  return iVar2;
}

