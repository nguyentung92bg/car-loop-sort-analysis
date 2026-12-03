/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$GetRewardedAd<object>
Il2CppObject* _GameCore_Scripts_Ads_Managers_AdManager__GetRewardedAd_object_ (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t type, const MethodInfo_2F3397C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$GetRewardedAd<object>
   Il2CppObject* _GameCore_Scripts_Ads_Managers_AdManager__GetRewardedAd_object_
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t type, const MethodInfo_2F3397C*
   method); */

long _GameCore_Scripts_Ads_Managers_AdManager__GetRewardedAd_object__2f3397c
               (long param_1,undefined4 param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028afdac(param_3);
  }
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 != 0) {
    lVar4 = **(long **)(param_3 + 0x38);
    if (*(long *)(lVar4 + 0x38) == 0) {
      FUN_028afdac(lVar4);
    }
    uVar2 = _GameCore_Scripts_Ads_Configuration_Config__GetRewardedAd_29910e0(lVar1,param_2,0);
    lVar1 = **(long **)(lVar4 + 0x38);
    if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = FUN_028afd50(lVar1);
    }
    lVar1 = thunk_FUN_0287a254(uVar2,lVar1);
    lVar4 = **(long **)(lVar4 + 0x38);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50(lVar4);
    }
    if (lVar1 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = thunk_FUN_0287a254(lVar1,lVar4);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar1,lVar4);
      }
    }
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

