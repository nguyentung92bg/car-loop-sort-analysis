/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$get_TokenData
_GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_TokenData (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$get_TokenData
   _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o*
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_TokenData
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_TokenData_2a79b18(long param_1)

{
                    /* try { // try from 02b79b1c to 02c79ba3 has its CatchHandler @ 02b79d04 */
  if ((bRam000000000646e509 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e509 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    return *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x48);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

