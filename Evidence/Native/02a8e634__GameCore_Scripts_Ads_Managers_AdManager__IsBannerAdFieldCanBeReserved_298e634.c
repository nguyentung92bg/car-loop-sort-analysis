/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$IsBannerAdFieldCanBeReserved
bool _GameCore_Scripts_Ads_Managers_AdManager__IsBannerAdFieldCanBeReserved (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t position, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$IsBannerAdFieldCanBeReserved
   bool _GameCore_Scripts_Ads_Managers_AdManager__IsBannerAdFieldCanBeReserved
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t position, const MethodInfo* method);
    */

bool _GameCore_Scripts_Ads_Managers_AdManager__IsBannerAdFieldCanBeReserved_298e634
               (undefined8 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdReadyToDisplay_298dea0();
  if (((uVar3 & 1) == 0) &&
     (uVar3 = _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdsCanBeDisplayedButNotLoadedAdExists_298df20
                        (param_1), (uVar3 & 1) == 0)) {
    bVar1 = false;
  }
  else {
    iVar2 = _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdPosition_298e0b8(param_1);
    bVar1 = iVar2 == param_2;
  }
  return bVar1;
}

