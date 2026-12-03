/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$OnRewardedAdLoadedEvent
void _GameCore_Scripts_Ads_Managers_AdManager__OnRewardedAdLoadedEvent (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, System_String_o* adUnitId, MaxSdkBase_AdInfo_o* adInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$OnRewardedAdLoadedEvent
   void _GameCore_Scripts_Ads_Managers_AdManager__OnRewardedAdLoadedEvent
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, System_String_o* adUnitId,
   MaxSdkBase_AdInfo_o* adInfo, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__OnRewardedAdLoadedEvent_2990b8c
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined1 auStack_28 [8];
  
  *(undefined8 *)(param_1 + 0x98) = param_3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x98),param_3);
  lVar1 = *(long *)(param_1 + 0xa8);
  if (lVar1 != 0) {
    (**(code **)(lVar1 + 0x18))(*(undefined8 *)(lVar1 + 0x40),*(undefined8 *)(lVar1 + 0x28));
  }
  auStack_28[0] =
       _GameCore_Scripts_Ads_Managers_AdManager__TryToSetRewardedAdRevenueAsync_2990bf8
                 (param_1,param_3);
  Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
  return;
}

