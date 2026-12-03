/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$ClosePurchaseSuccessPanel
void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__ClosePurchaseSuccessPanel (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$ClosePurchaseSuccessPanel
   void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__ClosePurchaseSuccessPanel
   (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__ClosePurchaseSuccessPanel_29bdc10
               (void)

{
  undefined *puVar1;
  long lVar2;
  undefined1 auStack_18 [8];
  
  puVar1 = PTR_DAT_06070fe8;
  if ((bRam000000000646debd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778d0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646debd = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if ((lVar2 != 0) &&
     (lVar2 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                        (lVar2,*(undefined8 *)PTR_DAT_060778d0), lVar2 != 0)) {
    auStack_18[0] =
         _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__OnClose_29bdc90();
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

