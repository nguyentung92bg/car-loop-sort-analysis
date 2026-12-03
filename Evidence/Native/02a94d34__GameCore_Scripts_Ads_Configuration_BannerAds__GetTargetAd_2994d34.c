/* IL2CPP: _GameCore.Scripts.Ads.Configuration.BannerAds$$GetTargetAd
_GameCore_Scripts_Ads_Configuration_BannerAd_o* _GameCore_Scripts_Ads_Configuration_BannerAds__GetTargetAd (_GameCore_Scripts_Ads_Configuration_BannerAds_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Configuration.BannerAds$$GetTargetAd
   _GameCore_Scripts_Ads_Configuration_BannerAd_o*
   _GameCore_Scripts_Ads_Configuration_BannerAds__GetTargetAd
   (_GameCore_Scripts_Ads_Configuration_BannerAds_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Ads_Configuration_BannerAds__GetTargetAd_2994d34(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam000000000646dd3b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060769c8);
    FUN_028c25b8(PTR_DAT_060769d0);
    FUN_028c25b8(PTR_DAT_060769d8);
    FUN_028c25b8(PTR_DAT_060769e0);
    bRam000000000646dd3b = 1;
  }
  puVar2 = PTR_DAT_060769d0;
  puVar1 = PTR_DAT_060769c8;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (*(long *)(param_1 + 0x20) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_060769e0);
    lVar4 = 0;
    while( true ) {
      lVar6 = lVar4;
      uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_48,*(undefined8 *)puVar2);
      lVar3 = lStack_38;
      if ((uVar5 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_48,*(undefined8 *)puVar1);
        return lVar6;
      }
      if (lStack_38 == 0) break;
      uVar5 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                        (*(undefined4 *)(lStack_38 + 0x10),0);
      lVar4 = lVar6;
      if ((((uVar5 & 1) != 0) && (lVar4 = lVar3, lVar6 != 0)) &&
         (*(int *)(lVar3 + 0x10) <= *(int *)(lVar6 + 0x10))) {
        lVar4 = lVar6;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

