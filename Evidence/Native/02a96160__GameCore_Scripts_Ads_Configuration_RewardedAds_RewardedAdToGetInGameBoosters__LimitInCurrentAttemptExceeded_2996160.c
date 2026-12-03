/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAdToGetInGameBoosters$$LimitInCurrentAttemptExceeded
bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters__LimitInCurrentAttemptExceeded (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAdToGetInGameBoosters$$LimitInCurrentAttemptExceeded
   bool 
   _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters__LimitInCurrentAttemptExceeded
   (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters_o* __this, const
   MethodInfo* method); */

bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters__LimitInCurrentAttemptExceeded_2996160
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 uStack_38;
  
  if ((bRam000000000646dd4c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646dd4c = 1;
  }
  if ((int)param_1[5] < 0) {
    return false;
  }
  if ((**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) &&
     (lVar7 = _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory_298d430(),
     puVar2 = PTR_DAT_060710f8, lVar7 != 0)) {
    lVar8 = *(long *)(lVar7 + 0x20);
    uVar3 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
    lVar7 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar7 != 0) {
      uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4(lVar7,0);
      puVar1 = PTR_DAT_0606d978;
      lVar7 = **(long **)(*(long *)puVar2 + 0xb8);
      if (lVar7 != 0) {
        uVar5 = _GameCore_Scripts_Levels_LevelSystem__get_LevelEntryNumber_2914afc(lVar7,0);
        uStack_38 = 0;
        System_Nullable_int____ctor_37d569c(&uStack_38,uVar5,*(undefined8 *)puVar1);
        if (lVar8 != 0) {
          iVar6 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountForThisLevel_299489c
                            (lVar8,uVar3,2,uVar4,uStack_38);
          return (int)param_1[5] <= iVar6;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

