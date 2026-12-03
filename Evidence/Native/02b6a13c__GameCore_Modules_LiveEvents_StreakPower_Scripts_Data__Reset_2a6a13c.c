/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Data$$Reset
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_Data__Reset (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Data$$Reset
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_Data__Reset
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Data_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_Data__Reset_2a6a13c(long param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_0607b5f8;
  if ((bRam000000000646e48c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b5f8);
    bRam000000000646e48c = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_Data_ConfiguredData_object___Reset_45c30cc
            (param_1,*(undefined8 *)puVar1);
  if (*(long *)(param_1 + 0x48) != 0) {
    _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData__Reset_2bb349c
              (*(long *)(param_1 + 0x48),0);
    if (*(long *)(param_1 + 0x50) != 0) {
      _GameCore_Modules_LiveEvents_Scripts_Streak_StreakData__Reset_2af2dc8
                (*(long *)(param_1 + 0x50),0);
      *(undefined1 *)(param_1 + 0x60) = 0;
      if (*(long *)(param_1 + 0x58) != 0) {
        *(undefined1 *)(*(long *)(param_1 + 0x58) + 0x10) = 0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

