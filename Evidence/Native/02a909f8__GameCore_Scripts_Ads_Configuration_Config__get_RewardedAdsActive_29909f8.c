/* IL2CPP: _GameCore.Scripts.Ads.Configuration.Config$$get_RewardedAdsActive
bool _GameCore_Scripts_Ads_Configuration_Config__get_RewardedAdsActive (_GameCore_Scripts_Ads_Configuration_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Configuration.Config$$get_RewardedAdsActive
   bool _GameCore_Scripts_Ads_Configuration_Config__get_RewardedAdsActive
   (_GameCore_Scripts_Ads_Configuration_Config_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Ads_Configuration_Config__get_RewardedAdsActive_29909f8(long param_1)

{
  if (*(long *)(param_1 + 0x28) != 0) {
    return *(char *)(*(long *)(param_1 + 0x28) + 0x10) != '\0';
  }
  return false;
}

