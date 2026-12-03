/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Products.ProductInfo$$get_IsPurchaseCountOkay
bool _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_IsPurchaseCountOkay (_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Products.ProductInfo$$get_IsPurchaseCountOkay
   bool _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_IsPurchaseCountOkay
   (_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_IsPurchaseCountOkay_29cd630
               (long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  if ((bRam000000000646df50 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
    bRam000000000646df50 = 1;
  }
  if (*(int *)(param_1 + 0x54) == -1) {
    bVar1 = true;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_06075d08 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar3 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_PurchaseHistory_29c5724
                      ();
    if ((*(long *)(param_1 + 0x28) == 0) || (lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar2 = _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetPurchaseCountWithUniversalID_29bb5b8
                      (lVar3,*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x10),0xffffffff);
    bVar1 = iVar2 < *(int *)(param_1 + 0x54);
  }
  return bVar1;
}

