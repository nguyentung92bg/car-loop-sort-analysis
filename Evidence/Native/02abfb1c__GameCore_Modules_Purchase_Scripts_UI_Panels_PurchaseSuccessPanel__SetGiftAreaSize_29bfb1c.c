/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$SetGiftAreaSize
void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__SetGiftAreaSize (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$SetGiftAreaSize
   void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__SetGiftAreaSize
   (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__SetGiftAreaSize_29bfb1c
               (long param_1)

{
  int iVar1;
  long lVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((bRam000000000646ded7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072430);
    bRam000000000646ded7 = 1;
  }
  if (*(long *)(param_1 + 0x90) != 0) {
    iVar1 = *(int *)(*(long *)(param_1 + 0x90) + 0x18);
    lVar2 = *(long *)(param_1 + 0x68);
    if (iVar1 < 6) {
      if (lVar2 == 0) goto LAB_02abfbb8;
      uStack_18 = UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar2,0);
      uStack_14 = 0x43fa0000;
      if (iVar1 != 0) {
        uStack_14 = 0x447a0000;
      }
    }
    else {
      if (lVar2 == 0) goto LAB_02abfbb8;
      uStack_18 = UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar2,0);
      uStack_14 = 0x44960000;
    }
    if (pcRam0000000006480d60 == (code *)0x0) {
      pcRam0000000006480d60 = (code *)FUN_028c257c(&UNK_01284ea8,0);
    }
    (*pcRam0000000006480d60)(lVar2,&uStack_18);
    return;
  }
LAB_02abfbb8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

