/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$OpenForcedAdsRemovedPanel
void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__OpenForcedAdsRemovedPanel (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$OpenForcedAdsRemovedPanel
   void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__OpenForcedAdsRemovedPanel
   (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__OpenForcedAdsRemovedPanel_29bde44
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  
  puVar1 = PTR_DAT_06070fe8;
  if ((bRam000000000646dec0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778f0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646dec0 = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (lVar2 != 0) {
    plVar3 = (long *)_GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                               (lVar2,*(undefined8 *)PTR_DAT_060778f0);
    _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__CheckPanelParent_29bd660
              (param_1,plVar3);
    if (plVar3 != (long *)0x0) {
      plVar3[4] = 0;
      thunk_FUN_028d9024(plVar3 + 4,0);
      auVar4 = (**(code **)(*plVar3 + 0x1a8))(plVar3,0,*(undefined8 *)(*plVar3 + 0x1b0));
      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar4._0_8_,auVar4._8_8_,0);
                    /* WARNING: Could not recover jumptable at 0x02abdef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

