/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$IsReadyToShowPurchaseSuccessPanel
bool _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__IsReadyToShowPurchaseSuccessPanel (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool ignorePurchaseSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$IsReadyToShowPurchaseSuccessPanel
   bool 
   _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__IsReadyToShowPurchaseSuccessPanel
   (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool ignorePurchaseSource, const
   MethodInfo* method); */

bool _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__IsReadyToShowPurchaseSuccessPanel_29bcfb4
               (undefined8 param_1,long param_2,ulong param_3)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  ulong uStack_28;
  
  if ((bRam000000000646deb9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646deb9 = 1;
  }
  if (param_2 == 0) {
    bVar1 = false;
  }
  else {
    if (*(long *)(param_2 + 0x18) == 0) {
      uVar3 = 0;
    }
    else {
      uStack_28 = 0;
      System_Nullable_int____ctor_37d569c
                (&uStack_28,*(undefined4 *)(*(long *)(param_2 + 0x18) + 0x18),
                 *(undefined8 *)PTR_DAT_0606d978);
      uVar3 = uStack_28;
    }
    iVar2 = (int)(uVar3 >> 0x20);
    bVar1 = (uVar3 & 0xff) != 0 && 0 < iVar2;
    if ((((uVar3 & 0xff) != 0) && (0 < iVar2)) && ((param_3 & 1) == 0)) {
      if (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(bVar1);
      }
      bVar1 = *(int *)(**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) + 0x94) != 0;
    }
  }
  return bVar1;
}

