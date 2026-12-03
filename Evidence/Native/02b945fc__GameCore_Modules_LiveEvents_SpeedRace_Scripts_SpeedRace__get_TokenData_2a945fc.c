/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_TokenData
_GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_TokenData (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_TokenData
   _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_TokenData
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_TokenData_2a945fc(long param_1)

{
  if ((bRam000000000646e5c9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075628);
    bRam000000000646e5c9 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
                    /* try { // try from 02b9463c to 02c94643 has its CatchHandler @ 02b94718 */
    return *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x48);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

