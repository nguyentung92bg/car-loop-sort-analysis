/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$get_MaxStreakMultiplier
int32_t _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_MaxStreakMultiplier (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$get_MaxStreakMultiplier
   int32_t _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_MaxStreakMultiplier
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_MaxStreakMultiplier_2b2445c
          (long param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam000000000646ea92 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e3e8);
    bRam000000000646ea92 = 1;
  }
  lVar2 = *(long *)(param_1 + 0x20);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646ea9f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e3e0);
    bRam000000000646ea9f = 1;
  }
  lVar2 = *(long *)(lVar2 + 0x40);
  if (lVar2 != 0) {
    lVar2 = *(long *)(lVar2 + 0x60);
    if (lVar2 == 0) {
      return 1;
    }
    uVar3 = 0;
    if ((bRam000000000646e8cc & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071140,0);
      bRam000000000646e8cc = 1;
      uVar3 = extraout_x1;
    }
    if ((bRam000000000646e8cb & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071118,uVar3);
      bRam000000000646e8cb = 1;
    }
    lVar4 = *(long *)(lVar2 + 0x10);
    if ((lVar4 != 0) && (1 < *(int *)(lVar4 + 0x18))) {
      uVar1 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_MaxStep_2af2e38(lVar2);
      if (*(uint *)(lVar4 + 0x18) <= uVar1) {
        System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                  (0,uVar1,*(undefined8 *)PTR_DAT_06071140);
      }
      lVar2 = *(long *)(lVar4 + 0x10);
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

