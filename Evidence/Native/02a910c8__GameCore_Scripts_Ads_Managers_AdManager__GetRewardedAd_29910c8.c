/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$GetRewardedAd
_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd_o* _GameCore_Scripts_Ads_Managers_AdManager__GetRewardedAd (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$GetRewardedAd
   _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAd_o*
   _GameCore_Scripts_Ads_Managers_AdManager__GetRewardedAd
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t type, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Ads_Managers_AdManager__GetRewardedAd_29910c8(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_060767e8;
  lVar2 = *(long *)(param_1 + 0x28);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646dd3c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060767e8);
    bRam000000000646dd3c = 1;
  }
  lVar2 = _GameCore_Scripts_Ads_Configuration_Config__GetAds_object__3106454
                    (lVar2,2,*(undefined8 *)puVar1);
  uVar3 = 0;
  if (lVar2 != 0) {
    switch(param_2) {
    case 0:
      uVar3 = *(undefined8 *)(lVar2 + 0x28);
      break;
    case 1:
      uVar3 = *(undefined8 *)(lVar2 + 0x20);
      break;
    case 2:
      uVar3 = *(undefined8 *)(lVar2 + 0x30);
      break;
    case 3:
      uVar3 = *(undefined8 *)(lVar2 + 0x38);
      break;
    default:
      uVar3 = 0;
    }
  }
  return uVar3;
}

