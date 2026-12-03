/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_RewardedAdsCanBeDisplayed
bool _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsCanBeDisplayed (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_RewardedAdsCanBeDisplayed
   bool _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsCanBeDisplayed
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsCanBeDisplayed_2990a4c(long param_1)

{
  undefined *puVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646dd14 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646dd14 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06073320),
     lVar4 != 0)) {
    if (*(char *)(lVar4 + 0x18) != '\0') {
      uVar3 = _GameCore_Scripts_Ads_Managers_AdManager__get_MaxSDKInitialized_298de0c();
      if (((((uVar3 & 1) == 0) || (*(char *)(param_1 + 0xa0) == '\0')) ||
          (*(long *)(param_1 + 0x28) == 0)) ||
         (lVar4 = *(long *)(*(long *)(param_1 + 0x28) + 0x28), lVar4 == 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = *(char *)(lVar4 + 0x10) != '\0';
      }
      return bVar2;
    }
    return false;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

