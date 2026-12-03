/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_TokenData
_GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_TokenData (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_TokenData
   _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o*
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_TokenData
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_TokenData_2a6a42c(long param_1)

{
  if ((bRam000000000646e491 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b618);
    bRam000000000646e491 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    return *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x48);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

