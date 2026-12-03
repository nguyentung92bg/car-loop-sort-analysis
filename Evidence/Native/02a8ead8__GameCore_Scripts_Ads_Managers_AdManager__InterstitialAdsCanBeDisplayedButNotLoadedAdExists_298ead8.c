/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$InterstitialAdsCanBeDisplayedButNotLoadedAdExists
bool _GameCore_Scripts_Ads_Managers_AdManager__InterstitialAdsCanBeDisplayedButNotLoadedAdExists (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, _GameCore_Scripts_Ads_Configuration_InterstitialAd_o* interstitialAd, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Ads.Managers.AdManager$$InterstitialAdsCanBeDisplayedButNotLoadedAdExists
   bool _GameCore_Scripts_Ads_Managers_AdManager__InterstitialAdsCanBeDisplayedButNotLoadedAdExists
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this,
   _GameCore_Scripts_Ads_Configuration_InterstitialAd_o* interstitialAd, const MethodInfo* method);
    */

uint _GameCore_Scripts_Ads_Managers_AdManager__InterstitialAdsCanBeDisplayedButNotLoadedAdExists_298ead8
               (undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsPurchased_298b8c4();
  if (((((uVar2 & 1) == 0) &&
       (uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsActive_298e850(param_1)
       , (uVar2 & 1) != 0)) &&
      (uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__IsLevelAppropriateForDisplaying_298d8b0
                         (param_1,1), (uVar2 & 1) != 0)) &&
     (uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__InterstitialAdsLevelFrequencyCompleted_298e93c
                        (param_1,param_2), (uVar2 & 1) != 0)) {
    uVar1 = _GameCore_Scripts_Ads_Managers_AdManager__IsInterstitialAdReadyMaxSDK_298ea78();
    uVar1 = uVar1 ^ 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1 & 1;
}

