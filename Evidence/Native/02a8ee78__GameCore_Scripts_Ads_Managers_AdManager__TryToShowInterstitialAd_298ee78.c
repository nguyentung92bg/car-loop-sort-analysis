/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$TryToShowInterstitialAd
void _GameCore_Scripts_Ads_Managers_AdManager__TryToShowInterstitialAd (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t source, System_Action_o* onInterstitialAdCompleted, System_Action_o* onInterstitialAdFailed, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a8f170) */
/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$TryToShowInterstitialAd
   void _GameCore_Scripts_Ads_Managers_AdManager__TryToShowInterstitialAd
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t source, System_Action_o*
   onInterstitialAdCompleted, System_Action_o* onInterstitialAdFailed, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__TryToShowInterstitialAd_298ee78
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  
  if ((bRam000000000646dcfc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060766d0);
    FUN_028c25b8(PTR_DAT_060766d8);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646dcfc = 1;
  }
  plVar6 = (long *)_GameCore_Scripts_Ads_Managers_AdManager__GetTimeReadyInterstitialAds_298eb8c
                             (param_1);
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar9 = *plVar6;
  uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_060766d0) {
        puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02a8ef54;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_060766d0,0);
LAB_02a8ef54:
  puVar1 = PTR_DAT_0606da20;
  plVar6 = (long *)(*(code *)*puVar7)(plVar6,puVar7[1]);
  puVar4 = PTR_DAT_060766d8;
  puVar3 = PTR_DAT_060713c8;
  puVar2 = PTR_DAT_0606e130;
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02a8ef88:
  do {
    lVar9 = *plVar6;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
          puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02a8efd4;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,0);
LAB_02a8efd4:
    uVar10 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    if ((uVar10 & 1) == 0) {
      iVar12 = 6;
      iVar5 = 6;
      if (plVar6 == (long *)0x0) goto LAB_02a8f10c;
      goto LAB_02a8f0b4;
    }
    lVar9 = *plVar6;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar4) {
          puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02a8f030;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar4,0);
LAB_02a8f030:
    uVar8 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    uVar10 = _GameCore_Scripts_Ads_Managers_AdManager__IsGameStatusAppropriateToDisplayInterstitialAds_298f240
                       (uVar8,uVar8);
  } while ((uVar10 & 1) == 0);
  uVar10 = _GameCore_Scripts_Ads_Managers_AdManager__InterstitialAdReadyToDisplay_298e8b4
                     (param_1,uVar8);
  if ((uVar10 & 1) == 0) {
    uVar10 = _GameCore_Scripts_Ads_Managers_AdManager__InterstitialAdsCanBeDisplayedButNotLoadedAdExists_298ead8
                       (param_1,uVar8);
    if ((uVar10 & 1) != 0) {
      if (**(long **)(*(long *)puVar3 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInterstitialAdNotFound_292efb8
                (**(long **)(*(long *)puVar3 + 0xb8),0);
    }
    goto LAB_02a8ef88;
  }
  _GameCore_Scripts_Ads_Managers_AdManager__ShowInterstitialAd_298f470(param_1,param_2,param_3);
  iVar12 = 5;
  iVar5 = 5;
  if (plVar6 != (long *)0x0) {
LAB_02a8f0b4:
    iVar12 = iVar5;
    lVar9 = *plVar6;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
          puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02a8f100;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,0);
LAB_02a8f100:
    (*(code *)*puVar7)(plVar6,puVar7[1]);
  }
LAB_02a8f10c:
  if (((iVar12 == 6) || (iVar12 == 0)) && (param_4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x02a8f144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_4 + 0x18))(*(undefined8 *)(param_4 + 0x40),*(undefined8 *)(param_4 + 0x28));
    return;
  }
  return;
}

