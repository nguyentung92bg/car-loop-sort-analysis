/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_TutorialData
_GameCore_Modules_LiveEvents_StreakPower_Scripts_Tutorial_TutorialData_o* _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_TutorialData (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_TutorialData
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_Tutorial_TutorialData_o*
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_TutorialData
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_TutorialData_2a6a4c0(long param_1)

{
  if ((bRam000000000646e493 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b618);
    bRam000000000646e493 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    return *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x58);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

