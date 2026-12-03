/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$LogEventComplete
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__LogEventComplete (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$LogEventComplete
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__LogEventComplete
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__LogEventComplete_2b151cc(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_060713c8;
  if ((bRam000000000646e9fe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e9fe = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCoinRushEventFinished_293d53c
              (**(long **)(*(long *)puVar1 + 0xb8),0);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

