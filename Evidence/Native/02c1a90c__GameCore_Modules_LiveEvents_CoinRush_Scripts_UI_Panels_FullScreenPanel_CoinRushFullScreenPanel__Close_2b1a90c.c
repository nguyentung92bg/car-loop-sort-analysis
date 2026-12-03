/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__Close (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__Close
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o*
   __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__Close_2b1a90c
          (long *param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int *piVar6;
  
  if ((bRam000000000646ea47 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df88);
    FUN_028c25b8(PTR_DAT_0607d860);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646ea47 = 1;
  }
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__TriggerCancellationTokens_2b1aa6c
            (param_1);
  _GameCore_Scripts_UI_Panel_FullScreenPanel__Close_2d238c4(param_1,param_2,param_3 & 1,0);
  lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                    (param_1);
  puVar2 = PTR_DAT_0607d860;
  if ((lVar3 != 0) && (*(long *)(lVar3 + 0x28) != 0)) {
    _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__OnFullScreenPanelClose_2b16cb4();
    lVar3 = *param_1;
    uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)puVar2) {
          puVar4 = (undefined8 *)(lVar3 + (long)(*piVar6 + 1) * 0x10 + 0x138);
          goto LAB_02c1a9f4;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,1);
LAB_02c1a9f4:
    (*(code *)*puVar4)(param_1,puVar4[1]);
    lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                      (param_1);
    puVar2 = PTR_DAT_060713c8;
    if (lVar3 != 0) {
      _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__CheckEventComplete_2b12f94(lVar3,1);
      puVar1 = PTR_DAT_06071028;
      if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
                    /* try { // try from 02c1aa38 to 02d1aacf has its CatchHandler @ 02c1aa38
                       catch() { ... } // from try @ 02c1aa38 with catch @ 02c1aa38
                       catch() { ... } // from try @ 02c1ac44 with catch @ 02c1aa38
                       catch() { ... } // from try @ 02c1ad10 with catch @ 02c1aa38
                       catch() { ... } // from try @ 02c1ada0 with catch @ 02c1aa38
                       catch() { ... } // from try @ 02c1add0 with catch @ 02c1aa38
                       catch() { ... } // from try @ 02c1aecc with catch @ 02c1aa38 */
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCoinRushPanelClosed_293e0a0
                  (**(long **)(*(long *)puVar2 + 0xb8),0);
        lVar3 = *(long *)puVar1;
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
          lVar3 = *(long *)puVar1;
        }
        return *(undefined1 (*) [16])(*(long *)(lVar3 + 0xb8) + 0x10);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

