/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_LastChanceDuration
int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_LastChanceDuration (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_LastChanceDuration
   int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_LastChanceDuration
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_LastChanceDuration_2b12708(long param_1)

{
  long lVar1;
  
  if ((bRam000000000646e9dc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743c8);
    FUN_028c25b8(PTR_DAT_060743d0);
    bRam000000000646e9dc = 1;
  }
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (lVar1 = *(long *)(*(long *)(param_1 + 0x20) + 0x40), lVar1 != 0)) {
    return *(undefined4 *)(lVar1 + 0x78);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

