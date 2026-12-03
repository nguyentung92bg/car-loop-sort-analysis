/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Data$$get_MaxStreakLevel
int32_t _GameCore_Modules_LiveEvents_StreakPower_Scripts_Data__get_MaxStreakLevel (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Data$$get_MaxStreakLevel
   int32_t _GameCore_Modules_LiveEvents_StreakPower_Scripts_Data__get_MaxStreakLevel
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Data_o* __this, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_StreakPower_Scripts_Data__get_MaxStreakLevel_2a69f64(long param_1)

{
  undefined4 uVar1;
  
  if ((bRam000000000646e489 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b5d8);
    bRam000000000646e489 = 1;
  }
  if (*(long *)(param_1 + 0x40) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x40) + 0x4c);
  }
  return uVar1;
}

