/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$OnInterstitialLoadedEvent
void _GameCore_Scripts_Ads_Managers_AdManager__OnInterstitialLoadedEvent (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, System_String_o* adUnitId, MaxSdkBase_AdInfo_o* adInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$OnInterstitialLoadedEvent
   void _GameCore_Scripts_Ads_Managers_AdManager__OnInterstitialLoadedEvent
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, System_String_o* adUnitId,
   MaxSdkBase_AdInfo_o* adInfo, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__OnInterstitialLoadedEvent_298ecac
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auStack_18 [8];
  
  *(undefined8 *)(param_1 + 0x60) = param_3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x60),param_3);
  auStack_18[0] =
       _GameCore_Scripts_Ads_Managers_AdManager__TryToSetInterstitialAdRevenueAsync_298ecf0
                 (param_1,param_3);
  Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
  return;
}

