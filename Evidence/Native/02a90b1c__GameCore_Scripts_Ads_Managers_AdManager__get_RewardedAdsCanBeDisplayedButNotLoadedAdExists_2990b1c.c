/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_RewardedAdsCanBeDisplayedButNotLoadedAdExists
bool _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsCanBeDisplayedButNotLoadedAdExists (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Ads.Managers.AdManager$$get_RewardedAdsCanBeDisplayedButNotLoadedAdExists
   bool _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsCanBeDisplayedButNotLoadedAdExists
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

uint _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsCanBeDisplayedButNotLoadedAdExists_2990b1c
               (undefined8 param_1)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsCanBeDisplayed_2990a4c();
  if (((uVar2 & 1) == 0) ||
     (uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__IsLevelAppropriateForDisplaying_298d8b0
                        (param_1,2), (uVar2 & 1) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = _GameCore_Scripts_Ads_Managers_AdManager__IsRewardedAdReadyMaxSDK_298fda4();
    uVar1 = uVar1 ^ 1;
  }
  return uVar1 & 1;
}

