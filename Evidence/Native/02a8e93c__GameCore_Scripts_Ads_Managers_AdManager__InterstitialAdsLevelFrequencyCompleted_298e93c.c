/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$InterstitialAdsLevelFrequencyCompleted
bool _GameCore_Scripts_Ads_Managers_AdManager__InterstitialAdsLevelFrequencyCompleted (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, _GameCore_Scripts_Ads_Configuration_InterstitialAd_o* interstitialAd, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$InterstitialAdsLevelFrequencyCompleted
   bool _GameCore_Scripts_Ads_Managers_AdManager__InterstitialAdsLevelFrequencyCompleted
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this,
   _GameCore_Scripts_Ads_Configuration_InterstitialAd_o* interstitialAd, const MethodInfo* method);
    */

bool _GameCore_Scripts_Ads_Managers_AdManager__InterstitialAdsLevelFrequencyCompleted_298e93c
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uStack_28;
  
  puVar2 = PTR_DAT_060710f8;
  if ((bRam000000000646dcfb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646dcfb = 1;
  }
  puVar1 = PTR_DAT_0606d978;
  if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
    uVar6 = 0;
  }
  else {
    uVar3 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4
                      (**(long **)(*(long *)puVar2 + 0xb8),0);
    uStack_28 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_28,uVar3,*(undefined8 *)puVar1);
    uVar6 = uStack_28;
  }
  lVar4 = _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory_298d430(param_1);
  if (lVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    if (*(long *)(lVar4 + 0x18) != 0) {
      uStack_28 = 0;
      System_Nullable_int____ctor_37d569c
                (&uStack_28,*(undefined4 *)(*(long *)(lVar4 + 0x18) + 0x20),*(undefined8 *)puVar1);
      uVar5 = 0;
      if (((uVar6 & 0xff) != 0) && ((uStack_28 & 0xff) != 0)) {
        uVar5 = uStack_28 >> 0x20;
        uStack_28 = 0;
        System_Nullable_int____ctor_37d569c
                  (&uStack_28,(int)(uVar6 >> 0x20) - (int)uVar5,*(undefined8 *)puVar1);
        uVar5 = uStack_28;
      }
    }
  }
  if (param_2 != 0) {
    return (uVar5 & 0xff) != 0 && *(int *)(param_2 + 0x20) <= (int)(uVar5 >> 0x20);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

