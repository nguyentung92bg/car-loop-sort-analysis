/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$ResetPanel
void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__ResetPanel (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$ResetPanel
   void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__ResetPanel
   (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__ResetPanel_29bff2c
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646dede & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646dede = 1;
  }
  lVar2 = *(long *)(param_1 + 0x60);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (lVar2 != 0) {
    if (pcRam0000000006483ec8 == (code *)0x0) {
      pcRam0000000006483ec8 = (code *)FUN_028c257c(&UNK_01283b02);
    }
                    /* WARNING: Could not recover jumptable at 0x05baed3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0000000006483ec8)(0,lVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(0,0);
}

