/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_TimeIsReadyToShowBannerAd
bool _GameCore_Scripts_Ads_Managers_AdManager__get_TimeIsReadyToShowBannerAd (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_TimeIsReadyToShowBannerAd
   bool _GameCore_Scripts_Ads_Managers_AdManager__get_TimeIsReadyToShowBannerAd
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Ads_Managers_AdManager__get_TimeIsReadyToShowBannerAd_298e258
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  double dVar8;
  
  puVar2 = PTR_DAT_06075120;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dcf5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06075120);
    bRam000000000646dcf5 = 1;
  }
  uVar7 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar5 & 1) == 0) {
    bVar3 = false;
  }
  else {
    lVar6 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    dVar8 = (double)_GameCore_Scripts_EventTracking_UserDataController__GetSecondsSinceFirstSession_29531d8
                              (lVar6,0);
    iVar4 = _GameCore_Scripts_Ads_Managers_AdManager__get_DelayBeforeFirstBannerPlacementInLifeTime_298e164
                      (param_1);
    bVar3 = (double)iVar4 < dVar8;
  }
  return bVar3;
}

