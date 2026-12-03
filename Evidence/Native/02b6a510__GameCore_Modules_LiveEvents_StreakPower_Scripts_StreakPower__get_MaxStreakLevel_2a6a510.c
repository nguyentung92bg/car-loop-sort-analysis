/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_MaxStreakLevel
int32_t _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_MaxStreakLevel
   int32_t _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
          (long param_1)

{
  long lVar1;
  
  if ((bRam000000000646e494 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b618);
    bRam000000000646e494 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x20);
  if (lVar1 != 0) {
    if ((bRam000000000646e489 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607b5d8);
      bRam000000000646e489 = 1;
    }
    lVar1 = *(long *)(lVar1 + 0x40);
    if (lVar1 != 0) {
      return *(undefined4 *)(lVar1 + 0x4c);
    }
  }
  return 0;
}

