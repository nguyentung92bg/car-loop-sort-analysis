/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Products.ProductInfo$$get_IsMaxCoefficientLimitOkay
bool _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_IsMaxCoefficientLimitOkay (_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Products.ProductInfo$$get_IsMaxCoefficientLimitOkay
   bool _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_IsMaxCoefficientLimitOkay
   (_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_IsMaxCoefficientLimitOkay_29cd6c0
               (long param_1)

{
  bool bVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((bRam000000000646df4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
    bRam000000000646df4f = 1;
  }
  fVar6 = *(float *)(param_1 + 0x50);
  if (cRam000000000646d514 == '\0') {
    FUN_028c25b8(PTR_DAT_06070ab8);
    cRam000000000646d514 = '\x01';
  }
  fVar4 = ABS(fVar6);
  if (fVar4 <= 1.0) {
    fVar4 = 1.0;
  }
  fVar5 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
  fVar3 = fVar4 * _UNK_012b5d20;
  if (fVar4 * _UNK_012b5d20 <= fVar5) {
    fVar3 = fVar5;
  }
  if (ABS(-1.0 - fVar6) < fVar3) {
    bVar1 = true;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_06075d08 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar2 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_PurchaseHistory_29c5724
                      ();
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    fVar6 = (float)_GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetTotalPurchaseCoefficientAmount_29bb874
                             (lVar2,0,0);
    bVar1 = fVar6 <= *(float *)(param_1 + 0x50);
  }
  return bVar1;
}

