/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$TryToSetInterstitialAdRevenueAsync
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_Ads_Managers_AdManager__TryToSetInterstitialAdRevenueAsync (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, MaxSdkBase_AdInfo_o* adInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$TryToSetInterstitialAdRevenueAsync
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Scripts_Ads_Managers_AdManager__TryToSetInterstitialAdRevenueAsync
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, MaxSdkBase_AdInfo_o* adInfo, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_Ads_Managers_AdManager__TryToSetInterstitialAdRevenueAsync_298ecf0
          (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_060766c8;
  if ((bRam000000000646dcff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060766c8);
    bRam000000000646dcff = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_60 = param_1;
  thunk_FUN_028d9024(&uStack_60,param_1);
  uStack_58 = param_2;
  thunk_FUN_028d9024(&uStack_58,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_AdManager__TryToSetInterstitialAdRevenueAsync_d__121__30e574c
            ((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
  return 0;
}

