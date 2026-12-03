/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$set_LastChanceInteractions
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__set_LastChanceInteractions (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$set_LastChanceInteractions
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__set_LastChanceInteractions
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, int32_t value, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__set_LastChanceInteractions_2b127b4
               (long param_1,undefined4 param_2)

{
  if ((bRam000000000646e9e0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743d0);
    bRam000000000646e9e0 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x60) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

