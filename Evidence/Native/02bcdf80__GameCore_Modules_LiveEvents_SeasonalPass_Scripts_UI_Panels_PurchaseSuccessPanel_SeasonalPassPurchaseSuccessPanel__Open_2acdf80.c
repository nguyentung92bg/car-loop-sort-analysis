/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.PurchaseSuccessPanel.SeasonalPassPurchaseSuccessPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel__Open (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.PurchaseSuccessPanel.SeasonalPassPurchaseSuccessPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel__Open
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel_o*
   __this, System_Action_o* callback, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel__Open_2acdf80
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_0607ce30;
  if ((bRam000000000646e7ab & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ce30);
    bRam000000000646e7ab = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel__Open_d__5__MoveNext_2ace714
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

