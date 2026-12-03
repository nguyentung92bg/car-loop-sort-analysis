/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$IsGameStatusAppropriateToDisplayInterstitialAds
bool _GameCore_Scripts_Ads_Managers_AdManager__IsGameStatusAppropriateToDisplayInterstitialAds (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, _GameCore_Scripts_Ads_Configuration_InterstitialAd_o* interstitialAd, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$IsGameStatusAppropriateToDisplayInterstitialAds
   bool _GameCore_Scripts_Ads_Managers_AdManager__IsGameStatusAppropriateToDisplayInterstitialAds
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this,
   _GameCore_Scripts_Ads_Configuration_InterstitialAd_o* interstitialAd, const MethodInfo* method);
    */

undefined8
_GameCore_Scripts_Ads_Managers_AdManager__IsGameStatusAppropriateToDisplayInterstitialAds_298f240
          (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined4 uVar9;
  uint uVar10;
  ulong uStack_48;
  
  if ((bRam000000000646dcfd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060766e0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060766e8);
    FUN_028c25b8(PTR_DAT_060766f0);
    FUN_028c25b8(PTR_DAT_06073c00);
    FUN_028c25b8(PTR_DAT_06073af0);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646dcfd = 1;
  }
  puVar4 = PTR_DAT_060766e8;
  puVar3 = PTR_DAT_060766e0;
  puVar2 = PTR_DAT_060711c8;
  if (param_2 == 0) {
    uVar9 = 1;
  }
  else {
    uVar9 = *(undefined4 *)(param_2 + 0x1c);
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,uVar9);
  uVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060766e8,&uStack_48);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  puVar1 = PTR_DAT_06070f10;
  uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar6,2,*(undefined8 *)puVar3);
  if ((uVar7 & 1) != 0) {
    if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02a8f46c;
    uVar7 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar1 + 0xb8),0x400,0);
    if ((uVar7 & 1) != 0) {
      return 1;
    }
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02a8f46c;
  lVar8 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40);
  if (lVar8 == 0) {
LAB_02a8f3a4:
    uVar10 = 0;
  }
  else {
    uStack_48 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58
              (&uStack_48,*(undefined4 *)(lVar8 + 0xbc),*(undefined8 *)PTR_DAT_06073c00);
    if (((uStack_48 & 0xff) == 0) || ((uStack_48 & 0xfffffffe00000000) != 0x200000000))
    goto LAB_02a8f3a4;
    uVar10 = 1;
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,uVar9);
  uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&uStack_48);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar6,8,*(undefined8 *)puVar3);
  if ((uVar10 & uVar5) != 0) {
    return 1;
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,uVar9);
  uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&uStack_48);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar6,4,*(undefined8 *)puVar3);
  if ((uVar7 & 1) != 0) {
    if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
LAB_02a8f46c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar5 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar1 + 0xb8),0x200,0);
    if (uVar10 == 0 && ((uVar5 ^ 0xffffffff) & 1) == 0) {
      return 1;
    }
  }
  return 0;
}

