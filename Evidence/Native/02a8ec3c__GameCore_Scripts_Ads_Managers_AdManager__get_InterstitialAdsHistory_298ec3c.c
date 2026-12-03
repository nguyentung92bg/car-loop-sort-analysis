/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_InterstitialAdsHistory
_GameCore_Scripts_Ads_History_InterstitialAdsHistory_o* _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_InterstitialAdsHistory
   _GameCore_Scripts_Ads_History_InterstitialAdsHistory_o*
   _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory_298ec3c(void)

{
  long lVar1;
  
  lVar1 = _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory_298d430();
  if (lVar1 != 0) {
    return *(undefined8 *)(lVar1 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

