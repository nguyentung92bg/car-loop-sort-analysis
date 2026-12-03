/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.PurchaseSuccessPanel.SeasonalPassPurchaseSuccessPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel__Close (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.PurchaseSuccessPanel.SeasonalPassPurchaseSuccessPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel__Close
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel_o*
   __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel__Close_2ace050
               (undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  
  puVar1 = PTR_DAT_0607ce38;
  if ((bRam000000000646e7ac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ce38);
    bRam000000000646e7ac = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_50 = param_2;
  thunk_FUN_028d9024(&uStack_50,param_2);
  uStack_48 = CONCAT71(uStack_48._1_7_,param_3) & 0xffffffffffffff01;
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel__Close_d__6__MoveNext_2ace400
            (&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

