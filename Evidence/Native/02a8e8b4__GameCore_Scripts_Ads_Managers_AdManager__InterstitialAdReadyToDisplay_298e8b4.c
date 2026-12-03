/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$InterstitialAdReadyToDisplay
bool _GameCore_Scripts_Ads_Managers_AdManager__InterstitialAdReadyToDisplay (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, _GameCore_Scripts_Ads_Configuration_InterstitialAd_o* interstitialAd, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$InterstitialAdReadyToDisplay
   bool _GameCore_Scripts_Ads_Managers_AdManager__InterstitialAdReadyToDisplay
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this,
   _GameCore_Scripts_Ads_Configuration_InterstitialAd_o* interstitialAd, const MethodInfo* method);
    */

byte _GameCore_Scripts_Ads_Managers_AdManager__InterstitialAdReadyToDisplay_298e8b4
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  byte abStack_44 [12];
  byte abStack_38 [4];
  byte abStack_34 [4];
  
  uVar6 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsPurchased_298b8c4();
  if (((((uVar6 & 1) != 0) ||
       (uVar6 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsActive_298e850(param_1)
       , (uVar6 & 1) == 0)) ||
      (uVar6 = _GameCore_Scripts_Ads_Managers_AdManager__IsLevelAppropriateForDisplaying_298d8b0
                         (param_1,1), (uVar6 & 1) == 0)) ||
     (uVar6 = _GameCore_Scripts_Ads_Managers_AdManager__InterstitialAdsLevelFrequencyCompleted_298e93c
                        (param_1,param_2), puVar2 = PTR_DAT_06075888, (uVar6 & 1) == 0)) {
    return 0;
  }
  if ((bRam000000000646dd06 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075888);
    bRam000000000646dd06 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar7 = RollicGames_Advertisements_RLAdvertisementManager__get_Instance_4fe8e88(0);
  puVar2 = PTR_DAT_0606e300;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam0000000006479c1b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060b2d80,0);
    FUN_028c25b8(PTR_DAT_0606d968);
    FUN_028c25b8(PTR_DAT_060b2d90);
    FUN_028c25b8(PTR_DAT_0609b050);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam0000000006479c1b = 1;
  }
  puVar3 = PTR_DAT_060b2d80;
  puVar1 = PTR_DAT_0606d968;
  abStack_34[0] = 0;
  abStack_38[0] = 0;
  abStack_44[0] = 0;
  uVar9 = *(undefined8 *)puVar2;
  if (((*(long *)(lVar7 + 0xa0) != 0) && (*(char *)(*(long *)(lVar7 + 0xa0) + 0x10) != '\0')) &&
     (lVar10 = *(long *)(lVar7 + 0xb0), lVar10 != 0)) {
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606d968);
    puVar2 = PTR_DAT_060b2d90;
    System_Func_object__bool____ctor_4a60944(uVar8,0,*(undefined8 *)PTR_DAT_060b2d90,0);
    lVar10 = RollicGames_Utils_PostBidAdUnitManager__GetHighestPriorityReadyUnit_4fe48a4
                       (lVar10,uVar8);
    lVar11 = *(long *)(lVar7 + 0xb0);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Func_object__bool____ctor_4a60944(uVar8,0,*(undefined8 *)puVar2,0);
    if (lVar11 == 0) goto LAB_050f6d9c;
    lVar11 = RollicGames_Utils_PostBidAdUnitManager__GetAnyReadyUnit_4fe4a90(lVar11,uVar8);
    if ((lVar10 != 0) || (bVar4 = 0, lVar10 = lVar11, bVar5 = bVar4, lVar11 != 0)) {
      uVar9 = *(undefined8 *)(lVar10 + 0x18);
      bVar4 = 1;
      bVar5 = bVar4;
    }
    goto LAB_050f6d74;
  }
  if ((*(char *)(lVar7 + 0x99) == '\0') || (*(char *)(lVar7 + 0x9a) == '\0')) {
    bVar4 = *(byte *)(lVar7 + 0xc0);
    uVar9 = *(undefined8 *)(lVar7 + 0x48);
    bVar5 = bVar4 != 0;
    goto LAB_050f6d74;
  }
  if (*(long *)(lVar7 + 0x130) == 0) {
LAB_050f6d9c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  bVar4 = System_Collections_Generic_Dictionary_object__bool___TryGetValue_4718f1c
                    (*(long *)(lVar7 + 0x130),*(undefined8 *)(lVar7 + 0x50),abStack_34,
                     *(undefined8 *)PTR_DAT_060b2d80);
  if ((bVar4 & abStack_34[0] & 1) == 0) {
    if (*(long *)(lVar7 + 0x130) == 0) goto LAB_050f6d9c;
    bVar4 = System_Collections_Generic_Dictionary_object__bool___TryGetValue_4718f1c
                      (*(long *)(lVar7 + 0x130),*(undefined8 *)(lVar7 + 0x58),abStack_38,
                       *(undefined8 *)puVar3);
    if ((bVar4 & abStack_38[0] & 1) != 0) {
      uVar9 = *(undefined8 *)(lVar7 + 0x58);
      goto LAB_050f6d48;
    }
    if (*(long *)(lVar7 + 0x130) == 0) goto LAB_050f6d9c;
    bVar4 = System_Collections_Generic_Dictionary_object__bool___TryGetValue_4718f1c
                      (*(long *)(lVar7 + 0x130),*(undefined8 *)(lVar7 + 0x60),abStack_44,
                       *(undefined8 *)puVar3);
    if ((bVar4 & abStack_44[0] & 1) != 0) {
      uVar9 = *(undefined8 *)(lVar7 + 0x60);
      goto LAB_050f6d48;
    }
    bVar5 = 0;
  }
  else {
    uVar9 = *(undefined8 *)(lVar7 + 0x50);
LAB_050f6d48:
    if (*(int *)(*(long *)PTR_DAT_0609b050 + 0xe0) == 0) {
      FUN_028c272c();
    }
    bVar5 = MaxSdkAndroid__IsInterstitialReady_4bb8558(uVar9,0);
  }
  bVar4 = bVar5 & 1;
LAB_050f6d74:
  RollicGames_Advertisements_RLAdvertisementManager__ReportInterstitialShowCall_4ff692c
            (lVar7,uVar9,bVar4);
  return bVar5 & 1;
}

