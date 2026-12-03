/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_BannerAdsCanBeDisplayedButNotLoadedAdExists
bool _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdsCanBeDisplayedButNotLoadedAdExists (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_BannerAdsCanBeDisplayedButNotLoadedAdExists
   bool _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdsCanBeDisplayedButNotLoadedAdExists
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdsCanBeDisplayedButNotLoadedAdExists_298df20
               (long param_1)

{
  bool bVar1;
  ulong uVar2;
  
  uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsPurchased_298b8c4();
  if (((uVar2 & 1) == 0) &&
     (uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdsActive_298ddc8(param_1),
     (uVar2 & 1) != 0)) {
    uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__IsLevelAppropriateForDisplaying_298d8b0
                      (param_1,0);
    bVar1 = false;
    if ((uVar2 & 1) != 0) {
      bVar1 = *(char *)(param_1 + 0x48) == '\0';
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

