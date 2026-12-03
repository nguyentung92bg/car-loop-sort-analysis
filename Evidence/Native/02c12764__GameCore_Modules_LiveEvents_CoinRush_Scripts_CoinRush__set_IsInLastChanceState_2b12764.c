/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$set_IsInLastChanceState
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__set_IsInLastChanceState (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, bool value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$set_IsInLastChanceState
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__set_IsInLastChanceState
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, bool value, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__set_IsInLastChanceState_2b12764
               (long param_1,byte param_2)

{
  if ((bRam000000000646e9de & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743d0);
    bRam000000000646e9de = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    *(byte *)(*(long *)(param_1 + 0x20) + 0x5d) = param_2 & 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

