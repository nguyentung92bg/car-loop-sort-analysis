/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_RewardedAdReadyToDisplay
bool _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdReadyToDisplay (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_RewardedAdReadyToDisplay
   bool _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdReadyToDisplay
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdReadyToDisplay_2990a18(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dStack_38;
  
  uVar3 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsCanBeDisplayed_2990a4c();
  if (((uVar3 & 1) == 0) ||
     (uVar3 = _GameCore_Scripts_Ads_Managers_AdManager__IsLevelAppropriateForDisplaying_298d8b0
                        (param_1,2), puVar1 = PTR_DAT_06075888, (uVar3 & 1) == 0)) {
    return 0;
  }
  if ((bRam000000000646dd09 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075888);
    bRam000000000646dd09 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = RollicGames_Advertisements_RLAdvertisementManager__get_Instance_4fe8e88(0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = RollicGames_Advertisements_RLAdvertisementManager__IsMediationReady_4ff4730(lVar2,0);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  uVar3 = RollicGames_Advertisements_RLAdvertisementManager__IsAnyRewardedUnitReady_4ff47b0(lVar2);
  if ((uVar3 & 1) != 0) {
    return 1;
  }
  if ((bRam0000000006479bfd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060b2b38);
    bRam0000000006479bfd = 1;
  }
  lVar4 = ElephantSDK_RemoteConfig__GetInstance_2e6fafc(0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = ElephantSDK_RemoteConfig__GetBool_2e70334(lVar4,*(undefined8 *)PTR_DAT_060b2b38,0,0);
  if ((((uVar3 & 1) == 0) ||
      (lVar4 = RollicGames_Advertisements_RLAdvertisementManager__SelectRewardedUnitToShow_4ff4a10
                         (lVar2), lVar4 != 0)) ||
     (lVar4 = RollicGames_Advertisements_RLAdvertisementManager__SelectInterstitialUnitToShow_4ff4bd8
                        (lVar2), lVar4 == 0)) {
    return 0;
  }
  if ((bRam0000000006479bfe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060b2b30);
    FUN_028c25b8(PTR_DAT_06075888);
    FUN_028c25b8(PTR_DAT_060b2d98);
    bRam0000000006479bfe = 1;
  }
  dStack_38 = 0.0;
  lVar5 = ElephantSDK_RemoteConfig__GetInstance_2e6fafc(0);
  if (lVar5 != 0) {
    dVar6 = (double)ElephantSDK_RemoteConfig__GetDouble_2e7ca1c
                              (0,lVar5,*(undefined8 *)PTR_DAT_060b2d98,0);
    if ((0.0 < dVar6) &&
       (uVar3 = RollicGames_Advertisements_RLAdvertisementManager__HasNoFillGuardTimedOut_4ff4f80
                          (lVar2), (uVar3 & 1) == 0)) {
      if (*(long *)(lVar2 + 0x280) == 0) goto LAB_050f4f7c;
      uVar3 = System_Collections_Generic_Dictionary_object__double___TryGetValue_4741ce0
                        (*(long *)(lVar2 + 0x280),lVar4,&dStack_38,*(undefined8 *)PTR_DAT_060b2b30);
      dVar7 = dStack_38;
      if ((uVar3 & 1) != 0) {
        if (*(int *)(*(long *)PTR_DAT_06075888 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if ((((ulong)ABS(dVar7) < 0x7ff0000000000001) && (dVar7 <= _UNK_0127e4d8)) &&
           ((0.0 < dVar7 &&
            (((ABS(dVar7) != INFINITY &&
              (dVar7 = (double)RollicGames_Advertisements_RLAdvertisementManager__GetRecentRewardedEcpmAverage_4ff5054
                                         (lVar2), 0.0 < dVar7)) && (dStack_38 <= dVar6 * dVar7))))))
        {
          RollicGames_Advertisements_RLAdvertisementManager__ReportNoFillGuardBlock_4ff5180
                    (dVar6,dVar7,lVar2,lVar4);
          return 0;
        }
      }
    }
    *(undefined1 *)(lVar2 + 600) = 0;
    return 1;
  }
LAB_050f4f7c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

