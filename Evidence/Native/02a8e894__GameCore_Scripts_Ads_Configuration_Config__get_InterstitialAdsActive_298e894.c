/* IL2CPP: _GameCore.Scripts.Ads.Configuration.Config$$get_InterstitialAdsActive
bool _GameCore_Scripts_Ads_Configuration_Config__get_InterstitialAdsActive (_GameCore_Scripts_Ads_Configuration_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Configuration.Config$$get_InterstitialAdsActive
   bool _GameCore_Scripts_Ads_Configuration_Config__get_InterstitialAdsActive
   (_GameCore_Scripts_Ads_Configuration_Config_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Ads_Configuration_Config__get_InterstitialAdsActive_298e894(long param_1)

{
  if (*(long *)(param_1 + 0x20) != 0) {
    return *(char *)(*(long *)(param_1 + 0x20) + 0x10) != '\0';
  }
  return false;
}

