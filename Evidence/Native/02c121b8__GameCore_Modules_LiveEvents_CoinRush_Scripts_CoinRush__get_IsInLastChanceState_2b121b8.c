/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_IsInLastChanceState
bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsInLastChanceState (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_IsInLastChanceState
   bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsInLastChanceState
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

undefined1
_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsInLastChanceState_2b121b8
          (long param_1)

{
  if ((bRam000000000646e9dd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743d0);
    bRam000000000646e9dd = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    return *(undefined1 *)(*(long *)(param_1 + 0x20) + 0x5d);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

