/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.StreakInfo$$get_MaxMultiplier
int32_t _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_MaxMultiplier (_GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.StreakInfo$$get_MaxMultiplier
   int32_t _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_MaxMultiplier
   (_GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo_o* __this, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_MaxMultiplier_2af2e8c(long param_1)

{
  uint uVar1;
  long lVar2;
  
  if ((bRam000000000646e8cc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071140);
    bRam000000000646e8cc = 1;
  }
  if ((bRam000000000646e8cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071118);
    bRam000000000646e8cb = 1;
  }
  lVar2 = *(long *)(param_1 + 0x10);
  if ((lVar2 != 0) && (1 < *(int *)(lVar2 + 0x18))) {
    uVar1 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_MaxStep_2af2e38(param_1);
    if (*(uint *)(lVar2 + 0x18) <= uVar1) {
      System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                (0,uVar1,*(undefined8 *)PTR_DAT_06071140);
    }
    lVar2 = *(long *)(lVar2 + 0x10);
    if (lVar2 != 0) {
      if (uVar1 < *(uint *)(lVar2 + 0x18)) {
        return *(undefined4 *)(lVar2 + (long)(int)uVar1 * 4 + 0x20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return 1;
}

