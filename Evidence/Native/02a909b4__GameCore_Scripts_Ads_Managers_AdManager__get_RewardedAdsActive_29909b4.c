/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_RewardedAdsActive
bool _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsActive (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_RewardedAdsActive
   bool _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsActive
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsActive_29909b4(long param_1)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__get_MaxSDKInitialized_298de0c();
  if (((((uVar2 & 1) == 0) || (*(char *)(param_1 + 0xa0) == '\0')) ||
      (*(long *)(param_1 + 0x28) == 0)) ||
     (lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 0x28), lVar3 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = *(char *)(lVar3 + 0x10) != '\0';
  }
  return bVar1;
}

