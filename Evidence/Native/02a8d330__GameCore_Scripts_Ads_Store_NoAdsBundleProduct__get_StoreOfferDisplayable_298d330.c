/* IL2CPP: _GameCore.Scripts.Ads.Store.NoAdsBundleProduct$$get_StoreOfferDisplayable
bool _GameCore_Scripts_Ads_Store_NoAdsBundleProduct__get_StoreOfferDisplayable (_GameCore_Scripts_Ads_Store_NoAdsBundleProduct_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Store.NoAdsBundleProduct$$get_StoreOfferDisplayable
   bool _GameCore_Scripts_Ads_Store_NoAdsBundleProduct__get_StoreOfferDisplayable
   (_GameCore_Scripts_Ads_Store_NoAdsBundleProduct_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Ads_Store_NoAdsBundleProduct__get_StoreOfferDisplayable_298d330(void)

{
  undefined *puVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_06073c78;
  if ((bRam000000000646dcea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c78);
    bRam000000000646dcea = 1;
  }
  lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar4 != 0) {
    uVar3 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsPurchased_298b8c4();
    if ((uVar3 & 1) == 0) {
      lVar4 = _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory_298d430(lVar4);
      if ((lVar4 == 0) || (*(long *)(lVar4 + 0x18) == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      bVar2 = 0 < *(int *)(*(long *)(lVar4 + 0x18) + 0x24);
    }
    else {
      bVar2 = false;
    }
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

