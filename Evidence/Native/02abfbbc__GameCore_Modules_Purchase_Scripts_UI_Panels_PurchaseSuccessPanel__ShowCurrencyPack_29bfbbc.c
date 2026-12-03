/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$ShowCurrencyPack
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__ShowCurrencyPack (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this, System_Collections_Generic_List_UniTask__o* tasks, System_Collections_Generic_List_CurrencyObject__o* targetObjects, float radius, float arcOfCircle, float marginY, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$ShowCurrencyPack
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__ShowCurrencyPack
   (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this,
   System_Collections_Generic_List_UniTask__o* tasks,
   System_Collections_Generic_List_CurrencyObject__o* targetObjects, float radius, float
   arcOfCircle, float marginY, const MethodInfo* method); */

undefined8
_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__ShowCurrencyPack_29bfbbc
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  puVar1 = PTR_DAT_060779d8;
  if ((bRam000000000646ded8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060779d8);
    bRam000000000646ded8 = 1;
  }
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_c0 | 8,0);
  uStack_b0 = param_4;
  thunk_FUN_028d9024(&uStack_b0,param_4);
  uStack_90 = param_5;
  thunk_FUN_028d9024(&uStack_90,param_5);
  uStack_a8 = param_6;
  thunk_FUN_028d9024(&uStack_a8,param_6);
  uStack_98 = CONCAT44(uStack_98._4_4_,param_2);
  uStack_a0 = CONCAT44(param_1,param_3);
  uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_PurchaseSuccessPanel__ShowCurrencyPack_d__24__30e6744
            ((ulong)&uStack_c0 | 8,&uStack_c0,*(undefined8 *)puVar1);
  return 0;
}

