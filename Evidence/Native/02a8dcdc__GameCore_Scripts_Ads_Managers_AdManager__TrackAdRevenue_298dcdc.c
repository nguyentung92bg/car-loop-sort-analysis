/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$TrackAdRevenue
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_Ads_Managers_AdManager__TrackAdRevenue (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, MaxSdkBase_AdInfo_o* adInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$TrackAdRevenue
   Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_Ads_Managers_AdManager__TrackAdRevenue
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, MaxSdkBase_AdInfo_o* adInfo, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_Ads_Managers_AdManager__TrackAdRevenue_298dcdc
          (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06076690;
  if ((bRam000000000646dcf0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076690);
    bRam000000000646dcf0 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_2;
  thunk_FUN_028d9024(&uStack_50,param_2);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_AdManager__TrackAdRevenue_d__17__30e5714
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}

