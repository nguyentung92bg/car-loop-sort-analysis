/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAd$$LimitInLevelExceeded
bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__LimitInLevelExceeded (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAd$$LimitInLevelExceeded
   bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__LimitInLevelExceeded
   (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd_o* __this, const MethodInfo* method);
    */

bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__LimitInLevelExceeded_2995898
               (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  
  if ((bRam000000000646dd47 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646dd47 = 1;
  }
  if (*(int *)((long)param_1 + 0x24) == -1) {
    return false;
  }
  if ((**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) &&
     (lVar5 = _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory_298d430(),
     puVar1 = PTR_DAT_060710f8, lVar5 != 0)) {
    lVar5 = *(long *)(lVar5 + 0x20);
    uVar2 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      uVar3 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4
                        (**(long **)(*(long *)puVar1 + 0xb8),0);
      if (lVar5 != 0) {
        iVar4 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountForThisLevel_299489c
                          (lVar5,uVar2,2,uVar3,0);
        return *(int *)((long)param_1 + 0x24) <= iVar4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

