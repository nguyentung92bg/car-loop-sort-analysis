/* IL2CPP: _GameCore.Scripts.Ads.Configuration.Config$$get_BannerAdsActive
bool _GameCore_Scripts_Ads_Configuration_Config__get_BannerAdsActive (_GameCore_Scripts_Ads_Configuration_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Configuration.Config$$get_BannerAdsActive
   bool _GameCore_Scripts_Ads_Configuration_Config__get_BannerAdsActive
   (_GameCore_Scripts_Ads_Configuration_Config_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Ads_Configuration_Config__get_BannerAdsActive_298de80(long param_1)

{
  if (*(long *)(param_1 + 0x18) != 0) {
    return *(char *)(*(long *)(param_1 + 0x18) + 0x10) != '\0';
  }
  return false;
}

