/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$InitializeInterstitialAds
void _GameCore_Scripts_Ads_Managers_AdManager__InitializeInterstitialAds (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$InitializeInterstitialAds
   void _GameCore_Scripts_Ads_Managers_AdManager__InitializeInterstitialAds
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__InitializeInterstitialAds_298f910(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  
  puVar9 = PTR_DAT_06076768;
  puVar8 = PTR_DAT_06076760;
  puVar7 = PTR_DAT_06076758;
  puVar6 = PTR_DAT_06076750;
  puVar5 = PTR_DAT_06076748;
  puVar4 = PTR_DAT_06076740;
  puVar3 = PTR_DAT_06076738;
  puVar2 = PTR_DAT_06076708;
  puVar1 = PTR_DAT_060766f8;
  if ((bRam000000000646dd05 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060766f8);
    FUN_028c25b8(PTR_DAT_06076708);
    FUN_028c25b8(PTR_DAT_06076748);
    FUN_028c25b8(PTR_DAT_06076768);
    FUN_028c25b8(PTR_DAT_06076750);
    FUN_028c25b8(PTR_DAT_06076758);
    FUN_028c25b8(PTR_DAT_06076740);
    FUN_028c25b8(PTR_DAT_06076738);
    FUN_028c25b8(PTR_DAT_06076760);
    FUN_028c25b8(PTR_DAT_06073ac0);
    bRam000000000646dd05 = 1;
  }
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action_object__object____ctor_37a3244(uVar10,param_1,*(undefined8 *)puVar3,0);
  MaxSdkCallbacks_Interstitial__add_OnAdLoadedEvent_4bc0160(uVar10,0);
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_object__object____ctor_37a3244(uVar10,param_1,*(undefined8 *)puVar4,0);
  MaxSdkCallbacks_Interstitial__add_OnAdLoadFailedEvent_4bc0358(uVar10,0);
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_object__object__object____ctor_37a54d0(uVar10,param_1,*(undefined8 *)puVar6,0);
  MaxSdkCallbacks_Interstitial__add_OnAdDisplayFailedEvent_4bc0748(uVar10,0);
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action_object__object____ctor_37a3244(uVar10,param_1,*(undefined8 *)puVar7,0);
  MaxSdkCallbacks_Interstitial__add_OnAdHiddenEvent_4bc1120(uVar10,0);
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action_object__object____ctor_37a3244(uVar10,param_1,*(undefined8 *)puVar8,0);
  MaxSdkCallbacks_Interstitial__add_OnAdRevenuePaidEvent_4bc0b38(uVar10,0);
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action_object__object____ctor_37a3244(uVar10,param_1,*(undefined8 *)puVar9,0);
  MaxSdkCallbacks_Interstitial__add_OnAdDisplayedEvent_4bc0550(uVar10,0);
  lVar12 = *param_1;
  uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar13 != 0) {
    piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06073ac0) {
        puVar11 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
        goto LAB_02a8fb44;
      }
      uVar13 = uVar13 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar13 != 0);
  }
  puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06073ac0,0);
LAB_02a8fb44:
                    /* WARNING: Could not recover jumptable at 0x02a8fb64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(param_1,puVar11[1]);
  return;
}

