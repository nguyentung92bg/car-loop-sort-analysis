/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$AnimateTapToClaimText
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__AnimateTapToClaimText (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$AnimateTapToClaimText
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__AnimateTapToClaimText
   (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__AnimateTapToClaimText_29bfcc4
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060779e0;
  if ((bRam000000000646ded9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060779e0);
    bRam000000000646ded9 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  thunk_FUN_028d9024((ulong)&uStack_50 | 8,0);
  uStack_40 = param_1;
  thunk_FUN_028d9024(&uStack_40,param_1);
  uStack_50 = CONCAT44(uStack_50._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_PurchaseSuccessPanel__AnimateTapToClaimText_d__25__30e66d4
            ((ulong)&uStack_50 | 8,&uStack_50,*(undefined8 *)puVar1);
  return 0;
}

