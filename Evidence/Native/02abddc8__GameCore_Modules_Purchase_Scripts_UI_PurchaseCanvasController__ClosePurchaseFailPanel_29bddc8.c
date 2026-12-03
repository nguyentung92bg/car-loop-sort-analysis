/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$ClosePurchaseFailPanel
void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__ClosePurchaseFailPanel (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$ClosePurchaseFailPanel
   void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__ClosePurchaseFailPanel
   (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__ClosePurchaseFailPanel_29bddc8
               (void)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_06070fe8;
  if ((bRam000000000646debf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077920);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646debf = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if ((lVar2 != 0) &&
     (plVar3 = (long *)_GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                                 (lVar2,*(undefined8 *)PTR_DAT_06077920), plVar3 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02abde3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 0x1b8))(plVar3,0,0,*(undefined8 *)(*plVar3 + 0x1c0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

