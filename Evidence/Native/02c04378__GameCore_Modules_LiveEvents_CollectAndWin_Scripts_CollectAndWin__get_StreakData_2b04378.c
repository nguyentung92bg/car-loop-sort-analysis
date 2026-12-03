/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_StreakData
_GameCore_Modules_LiveEvents_Scripts_Streak_StreakData_o* _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakData (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_StreakData
   _GameCore_Modules_LiveEvents_Scripts_Streak_StreakData_o*
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakData
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakData_2b04378
          (long param_1)

{
  undefined8 uVar1;
  
  if ((bRam000000000646e95b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074450);
    bRam000000000646e95b = 1;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x60);
  }
  return uVar1;
}

