/* IL2CPP: _GameCore.Scripts.Ads.History.RewardedAdsHistory$$GetRewardedAdCountInSession
int32_t _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInSession (_GameCore_Scripts_Ads_History_RewardedAdsHistory_o* __this, System_Nullable_RewardedAdType__o type, int32_t recordType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.History.RewardedAdsHistory$$GetRewardedAdCountInSession
   int32_t _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInSession
   (_GameCore_Scripts_Ads_History_RewardedAdsHistory_o* __this, System_Nullable_RewardedAdType__o
   type, int32_t recordType, const MethodInfo* method); */

void _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInSession_299478c
               (undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06072e88;
  if ((bRam000000000646dd33 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646dd33 = 1;
  }
  puVar3 = PTR_DAT_06072e90;
  puVar1 = PTR_DAT_06070ff8;
  uStack_38 = 0;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    uStack_38 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                          (**(long **)(*(long *)puVar2 + 0xb8),0);
    uVar4 = UnityEngine_Time__get_realtimeSinceStartupAsDouble_58715b0(0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = System_TimeSpan__FromSeconds_4eca0dc(uVar4,0);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar3);
    }
    uVar4 = System_DateTime__Subtract_4e942d0(&uStack_38,uVar4,0);
    _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountAfterThisDate_2994440
              (param_1,param_2,param_3,uVar4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

