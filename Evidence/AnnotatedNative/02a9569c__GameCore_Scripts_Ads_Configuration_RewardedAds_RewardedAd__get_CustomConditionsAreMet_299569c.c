/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAd$$get_CustomConditionsAreMet
bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__get_CustomConditionsAreMet (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAd$$get_CustomConditionsAreMet
   bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__get_CustomConditionsAreMet
   (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd_o* __this, const MethodInfo* method);
    */

bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd__get_CustomConditionsAreMet_299569c
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  
  puVar2 = PTR_DAT_06071070;
  iVar1 = *(int *)(param_1 + 0x10);
  if ((bRam000000000646d8b2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070,0);
    FUN_028c25b8(PTR_DAT_06073090 /* "LevelIndex" */);
    bRam000000000646d8b2 = 1;
  }
  puVar3 = PTR_DAT_06073090 /* "LevelIndex" */;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(*(undefined8 *)puVar3,0,0);
  return iVar1 <= iVar4 + 1;
}

