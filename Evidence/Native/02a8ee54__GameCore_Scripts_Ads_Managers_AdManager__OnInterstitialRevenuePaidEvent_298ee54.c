/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$OnInterstitialRevenuePaidEvent
void _GameCore_Scripts_Ads_Managers_AdManager__OnInterstitialRevenuePaidEvent (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, System_String_o* adUnitId, MaxSdkBase_AdInfo_o* adInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$OnInterstitialRevenuePaidEvent
   void _GameCore_Scripts_Ads_Managers_AdManager__OnInterstitialRevenuePaidEvent
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, System_String_o* adUnitId,
   MaxSdkBase_AdInfo_o* adInfo, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__OnInterstitialRevenuePaidEvent_298ee54
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auStack_8 [8];
  
  auStack_8[0] = _GameCore_Scripts_Ads_Managers_AdManager__TrackAdRevenue_298dcdc(param_1,param_3);
  Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_8,0);
  return;
}

