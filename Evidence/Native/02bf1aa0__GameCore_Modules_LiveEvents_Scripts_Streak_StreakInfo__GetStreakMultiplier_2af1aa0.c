/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.StreakInfo$$GetStreakMultiplier
int32_t _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier (_GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Streak.StreakInfo$$GetStreakMultiplier
   int32_t _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier
   (_GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo_o* __this, int32_t index, const
   MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
          (long param_1,uint param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  if ((bRam000000000646e8cd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071140);
    bRam000000000646e8cd = 1;
  }
  if (((int)param_2 < 0) ||
     (iVar1 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_MaxStep_2af2e38(param_1),
     iVar1 < (int)param_2)) {
    if ((bRam000000000646e8cc & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071140);
      bRam000000000646e8cc = 1;
    }
    if ((bRam000000000646e8cb & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071118);
      bRam000000000646e8cb = 1;
    }
    lVar3 = *(long *)(param_1 + 0x10);
    if ((lVar3 == 0) || (*(int *)(lVar3 + 0x18) < 2)) {
      return 1;
    }
    param_2 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_MaxStep_2af2e38(param_1);
    uVar2 = *(undefined8 *)PTR_DAT_06071140;
  }
  else {
    lVar3 = *(long *)(param_1 + 0x10);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = *(undefined8 *)PTR_DAT_06071140;
  }
  if (*(uint *)(lVar3 + 0x18) <= param_2) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194(0,param_2,uVar2);
  }
  lVar3 = *(long *)(lVar3 + 0x10);
  if (lVar3 != 0) {
    if (param_2 < *(uint *)(lVar3 + 0x18)) {
      return *(undefined4 *)(lVar3 + (long)(int)param_2 * 4 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

