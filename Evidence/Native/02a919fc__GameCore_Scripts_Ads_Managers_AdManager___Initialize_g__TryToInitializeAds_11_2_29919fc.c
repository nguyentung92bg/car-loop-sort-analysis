/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$<Initialize>g__TryToInitializeAds|11_2
void _GameCore_Scripts_Ads_Managers_AdManager___Initialize_g__TryToInitializeAds_11_2 (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$<Initialize>g__TryToInitializeAds|11_2
   void _GameCore_Scripts_Ads_Managers_AdManager___Initialize_g__TryToInitializeAds_11_2
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager___Initialize_g__TryToInitializeAds_11_2_29919fc
               (long param_1)

{
  if (*(char *)(param_1 + 0x4a) == '\0') {
    _GameCore_Scripts_Ads_Managers_AdManager__InitializeBannerAds_298f738(param_1);
    *(undefined1 *)(param_1 + 0x4a) = 1;
  }
  if (*(char *)(param_1 + 0xa0) == '\0') {
    _GameCore_Scripts_Ads_Managers_AdManager__InitializeRewardedAds_298fb68(param_1);
    *(undefined1 *)(param_1 + 0xa0) = 1;
  }
  if (*(char *)(param_1 + 0x68) == '\0') {
    _GameCore_Scripts_Ads_Managers_AdManager__InitializeInterstitialAds_298f910(param_1);
    *(undefined1 *)(param_1 + 0x68) = 1;
  }
  return;
}

