/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAd$$LimitInCurrentAttemptExceeded
bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__LimitInCurrentAttemptExceeded (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAd$$LimitInCurrentAttemptExceeded
   bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__LimitInCurrentAttemptExceeded
   (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd_o* __this, const MethodInfo* method);
    */

bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__LimitInCurrentAttemptExceeded_2995978
               (long param_1)

{
  bool bVar1;
  
  if ((bRam000000000646dd48 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646dd48 = 1;
  }
  if (*(int *)(param_1 + 0x28) < 1) {
    bVar1 = false;
  }
  else {
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    bVar1 = *(int *)(param_1 + 0x28) <
            *(int *)(**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) + 0x54);
  }
  return bVar1;
}

