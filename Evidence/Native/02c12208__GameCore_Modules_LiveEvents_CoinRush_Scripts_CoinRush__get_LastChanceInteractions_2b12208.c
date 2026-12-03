/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_LastChanceInteractions
int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_LastChanceInteractions (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_LastChanceInteractions
   int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_LastChanceInteractions
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_LastChanceInteractions_2b12208
          (long param_1)

{
  if ((bRam000000000646e9df & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743d0);
    bRam000000000646e9df = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    return *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x60);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

