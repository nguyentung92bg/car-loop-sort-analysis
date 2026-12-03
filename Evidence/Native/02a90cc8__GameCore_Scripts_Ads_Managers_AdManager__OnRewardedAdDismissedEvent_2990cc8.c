/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$OnRewardedAdDismissedEvent
void _GameCore_Scripts_Ads_Managers_AdManager__OnRewardedAdDismissedEvent (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, System_String_o* adUnitId, MaxSdkBase_AdInfo_o* adInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$OnRewardedAdDismissedEvent
   void _GameCore_Scripts_Ads_Managers_AdManager__OnRewardedAdDismissedEvent
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, System_String_o* adUnitId,
   MaxSdkBase_AdInfo_o* adInfo, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__OnRewardedAdDismissedEvent_2990cc8(long param_1)

{
  long lVar1;
  
  if (*(char *)(param_1 + 0xa2) == '\0') {
    lVar1 = *(long *)(param_1 + 0xb8);
  }
  else {
    lVar1 = *(long *)(param_1 + 0xb0);
  }
  if (lVar1 != 0) {
    (**(code **)(lVar1 + 0x18))(*(undefined8 *)(lVar1 + 0x40),*(undefined8 *)(lVar1 + 0x28));
  }
  _GameCore_Scripts_Ads_Managers_AdManager__SetAdCanvasState_298d880(param_1,0);
  lVar1 = *(long *)(param_1 + 0xc0);
  if (lVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02a90d14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar1 + 0x18))(*(undefined8 *)(lVar1 + 0x40),*(undefined8 *)(lVar1 + 0x28));
    return;
  }
  return;
}

