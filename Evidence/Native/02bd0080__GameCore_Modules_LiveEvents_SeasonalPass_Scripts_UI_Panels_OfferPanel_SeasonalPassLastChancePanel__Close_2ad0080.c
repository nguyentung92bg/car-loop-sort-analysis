/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__Close (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__Close
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o*
   __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__Close_2ad0080
          (long param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06071028;
  if ((bRam000000000646e7be & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e7be = 1;
  }
  *(undefined1 *)(param_1 + 0x88) = 0;
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__StopListeningPurchase_2acfd1c
            (param_1);
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__ResetRewards_2ad0114
            (param_1);
  _GameCore_Scripts_UI_Panel_Panel__Close_2d23c14(param_1,param_2,param_3 & 1,0);
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
}

