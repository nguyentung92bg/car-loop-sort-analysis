/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAd$$LimitInDayExceeded
bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__LimitInDayExceeded (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAd$$LimitInDayExceeded
   bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__LimitInDayExceeded
   (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd_o* __this, const MethodInfo* method);
    */

bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__LimitInDayExceeded_29956f0
               (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uStack_28;
  
  if ((bRam000000000646dd46 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073d18);
    FUN_028c25b8(PTR_DAT_06073c78);
    bRam000000000646dd46 = 1;
  }
  if ((int)param_1[4] == -1) {
    return false;
  }
  if ((**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) &&
     (lVar4 = _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory_298d430(),
     puVar1 = PTR_DAT_06073d18, lVar4 != 0)) {
    lVar4 = *(long *)(lVar4 + 0x20);
    uVar2 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
    uStack_28 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,uVar2,*(undefined8 *)puVar1);
    if (lVar4 != 0) {
      iVar3 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInDay_299438c
                        (lVar4,uStack_28,2);
      return (int)param_1[4] <= iVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

