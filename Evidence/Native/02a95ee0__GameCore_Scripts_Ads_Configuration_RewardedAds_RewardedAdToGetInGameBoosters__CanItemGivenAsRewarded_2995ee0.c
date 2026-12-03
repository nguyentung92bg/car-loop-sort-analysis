/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAdToGetInGameBoosters$$CanItemGivenAsRewarded
bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters__CanItemGivenAsRewarded (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters_o* __this, int32_t itemType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAdToGetInGameBoosters$$CanItemGivenAsRewarded
   bool 
   _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters__CanItemGivenAsRewarded
   (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters_o* __this, int32_t
   itemType, const MethodInfo* method); */

uint _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters__CanItemGivenAsRewarded_2995ee0
               (long param_1,undefined4 param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined4 auStack_28 [2];
  
  if ((bRam000000000646dd4a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076a18);
    bRam000000000646dd4a = 1;
  }
  auStack_28[0] = param_2;
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar2 = System_Collections_Generic_List_Int32Enum___Contains_358e300
                      (*(long *)(param_1 + 0x30),param_2,*(undefined8 *)PTR_DAT_06076a18);
    if ((uVar2 & 1) == 0) {
      uVar1 = 0;
    }
    else if (*(char *)(param_1 + 0x3c) == '\0') {
      uVar1 = 1;
    }
    else {
      uVar1 = _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters___CanItemGivenAsRewarded_g__IsAffordable_7_0_2995f74
                        (auStack_28);
      uVar1 = uVar1 ^ 1;
    }
    return uVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

