/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$IsGameStatusAppropriateToDisplayBannerAds
bool _GameCore_Scripts_Ads_Managers_AdManager__IsGameStatusAppropriateToDisplayBannerAds (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$IsGameStatusAppropriateToDisplayBannerAds
   bool _GameCore_Scripts_Ads_Managers_AdManager__IsGameStatusAppropriateToDisplayBannerAds
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Ads_Managers_AdManager__IsGameStatusAppropriateToDisplayBannerAds_298e444
               (void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646dcf9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646dcf9 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    return *(int *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x24) == 0x20;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

