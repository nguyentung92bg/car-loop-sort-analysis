/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$OnInterstitialFailedToDisplayEvent
void _GameCore_Scripts_Ads_Managers_AdManager__OnInterstitialFailedToDisplayEvent (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, System_String_o* adUnitId, MaxSdkBase_ErrorInfo_o* errorInfo, MaxSdkBase_AdInfo_o* adInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$OnInterstitialFailedToDisplayEvent
   void _GameCore_Scripts_Ads_Managers_AdManager__OnInterstitialFailedToDisplayEvent
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, System_String_o* adUnitId,
   MaxSdkBase_ErrorInfo_o* errorInfo, MaxSdkBase_AdInfo_o* adInfo, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__OnInterstitialFailedToDisplayEvent_298edb8
               (long param_1)

{
  long lVar1;
  
  if ((*(long *)(param_1 + 0x30) != 0) &&
     (lVar1 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0), lVar1 != 0
     )) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar1,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

