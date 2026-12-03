/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$UpdateInterstitialAdsTimer
void _GameCore_Scripts_Ads_Managers_AdManager__UpdateInterstitialAdsTimer (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$UpdateInterstitialAdsTimer
   void _GameCore_Scripts_Ads_Managers_AdManager__UpdateInterstitialAdsTimer
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__UpdateInterstitialAdsTimer_298ec5c(long param_1)

{
  float fVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0x6b) != '\0') {
    fVar2 = *(float *)(param_1 + 0x6c);
    fVar1 = (float)UnityEngine_Time__get_deltaTime_58713a0(0);
    *(float *)(param_1 + 0x6c) = fVar2 + fVar1;
  }
  if (*(char *)(param_1 + 0x70) != '\0') {
    fVar2 = *(float *)(param_1 + 0x74);
    fVar1 = (float)UnityEngine_Time__get_deltaTime_58713a0(0);
    *(float *)(param_1 + 0x74) = fVar2 + fVar1;
  }
  return;
}

