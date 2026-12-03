/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAds$$GetTargetAd
_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd_o* _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAds__GetTargetAd (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAds_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAds$$GetTargetAd
   _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd_o*
   _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAds__GetTargetAd
   (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAds_o* __this, int32_t type, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAds__GetTargetAd_2994eb8
          (long param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  switch(param_2) {
  case 0:
    puVar1 = (undefined8 *)(param_1 + 0x28);
    break;
  case 1:
    puVar1 = (undefined8 *)(param_1 + 0x20);
    break;
  case 2:
    puVar1 = (undefined8 *)(param_1 + 0x30);
    break;
  case 3:
    puVar1 = (undefined8 *)(param_1 + 0x38);
    break;
  default:
    return 0;
  }
  return *puVar1;
}

