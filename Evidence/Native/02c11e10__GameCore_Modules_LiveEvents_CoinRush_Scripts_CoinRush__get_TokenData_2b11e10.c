/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_TokenData
_GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_TokenData (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_TokenData
   _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o*
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_TokenData
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_TokenData_2b11e10(long param_1)

{
  if ((bRam000000000646e9d2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743d0);
    bRam000000000646e9d2 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    return *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x48);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

