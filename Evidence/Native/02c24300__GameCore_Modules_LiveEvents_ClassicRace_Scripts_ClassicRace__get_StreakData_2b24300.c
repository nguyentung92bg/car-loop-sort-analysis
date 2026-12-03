/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$get_StreakData
_GameCore_Modules_LiveEvents_Scripts_Streak_StreakData_o* _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_StreakData (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$get_StreakData
   _GameCore_Modules_LiveEvents_Scripts_Streak_StreakData_o*
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_StreakData
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_StreakData_2b24300(long param_1)

{
  if ((bRam000000000646ea90 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e3e8);
    bRam000000000646ea90 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    return *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x58);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

