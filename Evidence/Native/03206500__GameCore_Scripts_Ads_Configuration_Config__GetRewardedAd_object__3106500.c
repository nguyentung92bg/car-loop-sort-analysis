/* IL2CPP: _GameCore.Scripts.Ads.Configuration.Config$$GetRewardedAd<object>
Il2CppObject* _GameCore_Scripts_Ads_Configuration_Config__GetRewardedAd_object_ (_GameCore_Scripts_Ads_Configuration_Config_o* __this, int32_t type, const MethodInfo_3106500* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Configuration.Config$$GetRewardedAd<object>
   Il2CppObject* _GameCore_Scripts_Ads_Configuration_Config__GetRewardedAd_object_
   (_GameCore_Scripts_Ads_Configuration_Config_o* __this, int32_t type, const MethodInfo_3106500*
   method); */

long _GameCore_Scripts_Ads_Configuration_Config__GetRewardedAd_object__3106500
               (undefined8 param_1,undefined4 param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028afdac(param_3);
  }
  uVar1 = _GameCore_Scripts_Ads_Configuration_Config__GetRewardedAd_29910e0(param_1,param_2,0);
  lVar3 = **(long **)(param_3 + 0x38);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50(lVar3);
  }
  lVar3 = thunk_FUN_0287a254(uVar1,lVar3);
  lVar4 = **(long **)(param_3 + 0x38);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_028afd50(lVar4);
  }
  if (lVar3 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = thunk_FUN_0287a254(lVar3,lVar4);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar3,lVar4);
    }
  }
  return lVar2;
}

