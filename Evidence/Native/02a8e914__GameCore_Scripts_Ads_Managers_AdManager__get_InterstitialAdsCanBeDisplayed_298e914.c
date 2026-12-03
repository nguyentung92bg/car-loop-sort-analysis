/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_InterstitialAdsCanBeDisplayed
bool _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsCanBeDisplayed (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_InterstitialAdsCanBeDisplayed
   bool _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsCanBeDisplayed
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsCanBeDisplayed_298e914
               (long param_1)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsPurchased_298b8c4();
  if ((uVar2 & 1) != 0) {
    return false;
  }
  uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__get_MaxSDKInitialized_298de0c();
  if (((((uVar2 & 1) == 0) || (*(char *)(param_1 + 0x68) == '\0')) ||
      (*(long *)(param_1 + 0x28) == 0)) ||
     (lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 0x20), lVar3 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = *(char *)(lVar3 + 0x10) != '\0';
  }
  return bVar1;
}

