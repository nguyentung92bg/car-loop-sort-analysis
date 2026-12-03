/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAdToGetInGameBoosters$$IsReadyFor
bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters__IsReadyFor (int32_t itemType, bool sendResultLog, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAdToGetInGameBoosters$$IsReadyFor
   bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters__IsReadyFor
   (int32_t itemType, bool sendResultLog, const MethodInfo* method); */

uint _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters__IsReadyFor_2996064
               (undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_06073c78;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dd4b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076a28);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c78);
    bRam000000000646dd4b = 1;
  }
  uVar6 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
  if ((uVar4 & 1) != 0) {
    if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
LAB_02a9615c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = _GameCore_Scripts_Ads_Managers_AdManager__IsRewardedAdReadyToDisplay_29915ac
                      (**(long **)(*(long *)puVar2 + 0xb8),3,param_2 & 1);
    if ((uVar4 & 1) != 0) {
      if (**(long **)(*(long *)puVar2 + 0xb8) == 0) goto LAB_02a9615c;
      lVar5 = _GameCore_Scripts_Ads_Managers_AdManager__GetRewardedAd_object__2f3397c
                        (**(long **)(*(long *)puVar2 + 0xb8),3,*(undefined8 *)PTR_DAT_06076a28);
      if (lVar5 != 0) {
        if ((bRam000000000646dd4a & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06076a18);
          bRam000000000646dd4a = 1;
        }
        if (*(long *)(lVar5 + 0x30) != 0) {
          uVar4 = System_Collections_Generic_List_Int32Enum___Contains_358e300
                            (*(long *)(lVar5 + 0x30),param_1,*(undefined8 *)PTR_DAT_06076a18);
          if ((uVar4 & 1) == 0) {
            uVar3 = 0;
          }
          else if (*(char *)(lVar5 + 0x3c) == '\0') {
            uVar3 = 1;
          }
          else {
            uVar3 = _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters___CanItemGivenAsRewarded_g__IsAffordable_7_0_2995f74
                              (&stack0xffffffffffffffd8);
            uVar3 = uVar3 ^ 1;
          }
          return uVar3 & 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
  return 0;
}

