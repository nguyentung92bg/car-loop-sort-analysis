/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Button$$PlayCollectedTokenAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPower_Scripts_Button__PlayCollectedTokenAnimation (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Button_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* tokenItem, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.Button$$PlayCollectedTokenAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_Button__PlayCollectedTokenAnimation
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_Button_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* tokenItem,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_StreakPower_Scripts_Button__PlayCollectedTokenAnimation_2a69dec(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06071028;
  if ((bRam000000000646e487 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e487 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
}

