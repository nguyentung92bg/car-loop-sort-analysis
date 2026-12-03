/* IL2CPP: _GameCore.Scripts.Ads.Configuration.Config$$GetInterstitialAd
_GameCore_Scripts_Ads_Configuration_InterstitialAd_o* _GameCore_Scripts_Ads_Configuration_Config__GetInterstitialAd (_GameCore_Scripts_Ads_Configuration_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Configuration.Config$$GetInterstitialAd
   _GameCore_Scripts_Ads_Configuration_InterstitialAd_o*
   _GameCore_Scripts_Ads_Configuration_Config__GetInterstitialAd
   (_GameCore_Scripts_Ads_Configuration_Config_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Ads_Configuration_Config__GetInterstitialAd_2994f08(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  
  puVar1 = PTR_DAT_06076890;
  if ((bRam000000000646dd3d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076890);
    bRam000000000646dd3d = 1;
  }
  lVar4 = _GameCore_Scripts_Ads_Configuration_Config__GetAds_object__3106454
                    (param_1,1,*(undefined8 *)puVar1);
  if (lVar4 == 0) {
    return 0;
  }
  if ((bRam000000000646dd41 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060769e8);
    FUN_028c25b8(PTR_DAT_060769f0);
    FUN_028c25b8(PTR_DAT_060769f8);
    FUN_028c25b8(PTR_DAT_06076a00);
    bRam000000000646dd41 = 1;
  }
  puVar2 = PTR_DAT_060769f0;
  puVar1 = PTR_DAT_060769e8;
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
  if (*(long *)(lVar4 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_68,*(long *)(lVar4 + 0x20),*(undefined8 *)PTR_DAT_06076a00);
  uStack_48 = uStack_60;
  uStack_50 = uStack_68;
  lStack_40 = lStack_58;
  lVar4 = 0;
  while( true ) {
    lVar6 = lVar4;
    uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_50,*(undefined8 *)puVar2);
    lVar3 = lStack_40;
    if ((uVar5 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_50,*(undefined8 *)puVar1);
      return lVar6;
    }
    if (lStack_40 == 0) break;
    uVar5 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                      (*(undefined4 *)(lStack_40 + 0x10),0);
    lVar4 = lVar6;
    if ((((uVar5 & 1) != 0) &&
        (((*(int *)(lVar3 + 0x14) == 0 ||
          (uVar5 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8
                             (*(int *)(lVar3 + 0x14),0), (uVar5 & 1) != 0)) &&
         (lVar4 = lVar3, lVar6 != 0)))) && (*(int *)(lVar3 + 0x10) <= *(int *)(lVar6 + 0x10))) {
      lVar4 = lVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

