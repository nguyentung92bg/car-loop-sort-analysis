/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$Wait
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__Wait (float seconds, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$Wait
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__Wait (float
   seconds, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__Wait_2a6d254
          (float param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  
  if ((bRam000000000646e4b2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ff8);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e4b2 = 1;
  }
  puVar1 = PTR_DAT_06071028;
  if (param_1 <= 0.0) {
    lVar3 = *(long *)PTR_DAT_06071028;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    uVar2 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x10);
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = System_TimeSpan__FromSeconds_4eca0dc((double)param_1,0);
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c(lVar3);
    }
    uVar2 = Cysharp_Threading_Tasks_UniTask__Delay_5598aec(uVar2,0,8,param_2,0,0);
  }
  return uVar2;
}

