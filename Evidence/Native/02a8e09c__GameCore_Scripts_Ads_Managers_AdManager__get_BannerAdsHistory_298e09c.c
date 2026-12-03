/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_BannerAdsHistory
_GameCore_Scripts_Ads_History_BannerAdsHistory_o* _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdsHistory (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_BannerAdsHistory
   _GameCore_Scripts_Ads_History_BannerAdsHistory_o*
   _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdsHistory
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdsHistory_298e09c(void)

{
  long lVar1;
  
  lVar1 = _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory_298d430();
  if (lVar1 != 0) {
                    /* try { // try from 02a8e0ac to 02b8e14f has its CatchHandler @ 02a8e0ac
                       catch() { ... } // from try @ 02a8e0ac with catch @ 02a8e0ac
                       catch() { ... } // from try @ 02a8e16c with catch @ 02a8e0ac
                       catch() { ... } // from try @ 02a8e1a4 with catch @ 02a8e0ac
                       catch() { ... } // from try @ 02a8e1cc with catch @ 02a8e0ac
                       catch() { ... } // from try @ 02a8e20c with catch @ 02a8e0ac */
    return *(undefined8 *)(lVar1 + 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

