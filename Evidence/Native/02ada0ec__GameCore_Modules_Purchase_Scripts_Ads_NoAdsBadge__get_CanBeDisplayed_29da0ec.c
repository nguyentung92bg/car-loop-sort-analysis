/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Ads.NoAdsBadge$$get_CanBeDisplayed
bool _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_CanBeDisplayed (_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Ads.NoAdsBadge$$get_CanBeDisplayed
   bool _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_CanBeDisplayed
   (_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_CanBeDisplayed_29da0ec
               (undefined8 param_1)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  
  puVar1 = PTR_DAT_06073c78;
  if ((bRam000000000646dfc4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c78);
    bRam000000000646dfc4 = 1;
  }
  lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar3 != 0) {
    uVar4 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsPurchased_298b8c4(lVar3,0);
    if (((uVar4 & 1) == 0) &&
       (uVar4 = _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_ProductContainsNoAds_29da188
                          (param_1), (uVar4 & 1) != 0)) {
      lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
      if (lVar3 == 0) goto LAB_02ada184;
      lVar3 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory_298ec3c(lVar3,0);
      bVar2 = false;
      if (lVar3 != 0) {
        bVar2 = 0 < *(int *)(lVar3 + 0x24);
      }
    }
    else {
      bVar2 = false;
    }
    return bVar2;
  }
LAB_02ada184:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

