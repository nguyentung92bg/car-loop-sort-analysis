/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAd$$get_LimitsExceeded
bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__get_LimitsExceeded (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAd$$get_LimitsExceeded
   bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__get_LimitsExceeded
   (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__get_LimitsExceeded_29956a8
          (long *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__LimitInDayExceeded_29956f0();
  if ((((uVar1 & 1) == 0) &&
      (uVar1 = _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__LimitInSessionExceeded_29957c4
                         (param_1), (uVar1 & 1) == 0)) &&
     (uVar1 = _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__LimitInLevelExceeded_2995898
                        (param_1), (uVar1 & 1) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x02a956ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
    return uVar2;
  }
  return 1;
}

