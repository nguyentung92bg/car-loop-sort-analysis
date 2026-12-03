/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$IsRewardedAdReadyToDisplay
bool _GameCore_Scripts_Ads_Managers_AdManager__IsRewardedAdReadyToDisplay (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t type, bool sendResultLog, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$IsRewardedAdReadyToDisplay
   bool _GameCore_Scripts_Ads_Managers_AdManager__IsRewardedAdReadyToDisplay
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t type, bool sendResultLog, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_Ads_Managers_AdManager__IsRewardedAdReadyToDisplay_29915ac
          (long param_1,undefined4 param_2,ulong param_3)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  double dVar5;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646dd16 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06075120);
    bRam000000000646dd16 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x10);
  if ((lVar2 != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06073320),
     lVar2 != 0)) {
    if (*(char *)(lVar2 + 0x18) != '\0') {
      if (*(long *)(param_1 + 0x28) == 0) {
        return 0;
      }
      plVar3 = (long *)_GameCore_Scripts_Ads_Configuration_Config__GetRewardedAd_29910e0
                                 (*(long *)(param_1 + 0x28),param_2);
      if (plVar3 == (long *)0x0) {
        return 0;
      }
      uVar4 = (**(code **)(*plVar3 + 0x1a8))(plVar3,*(undefined8 *)(*plVar3 + 0x1b0));
      if (((uVar4 & 1) != 0) &&
         (uVar4 = (**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0)),
         (uVar4 & 1) == 0)) {
        if (**(long **)(*(long *)PTR_DAT_06075120 + 0xb8) == 0) goto LAB_02a91774;
        dVar5 = (double)_GameCore_Scripts_EventTracking_UserDataController__GetSecondsSinceFirstSession_29531d8
                                  (**(long **)(*(long *)PTR_DAT_06075120 + 0xb8),0);
        if ((double)(int)plVar3[3] < dVar5) {
          uVar4 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdReadyToDisplay_2990a18
                            (param_1);
          if ((uVar4 & 1) != 0) {
            if ((param_3 & 1) != 0) {
              if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) goto LAB_02a91774;
              _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRewardedAdOffered_292f758
                        (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),param_2,0);
            }
            return 1;
          }
          uVar4 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsCanBeDisplayedButNotLoadedAdExists_2990b1c
                            (param_1);
          if ((uVar4 & 1) == 0) {
            return 0;
          }
          if ((param_3 & 1) == 0) {
            return 0;
          }
          if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) goto LAB_02a91774;
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRewardedAdNotFound_2931e24
                    (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),param_2,0);
        }
      }
    }
    return 0;
  }
LAB_02a91774:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

