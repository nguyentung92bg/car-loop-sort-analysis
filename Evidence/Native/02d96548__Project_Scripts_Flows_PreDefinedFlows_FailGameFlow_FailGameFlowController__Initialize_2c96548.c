/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.FailGameFlow.FailGameFlowController$$Initialize
void _Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController__Initialize (_Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController_o* __this, int32_t startIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a8f170) */
/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.FailGameFlow.FailGameFlowController$$Initialize
   void _Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController__Initialize
   (_Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController_o* __this, int32_t
   startIndex, const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController__Initialize_2c96548
               (long *param_1,undefined4 param_2)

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
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  long lVar14;
  int iVar15;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646f785 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060873a8);
    FUN_028c25b8(PTR_DAT_060713e8);
                    /* try { // try from 02d9659c to 02e965ab has its CatchHandler @ 02d965ac */
    FUN_028c25b8(PTR_DAT_060873b0);
    FUN_028c25b8(PTR_DAT_06072490);
                    /* catch() { ... } // from try @ 02d96470 with catch @ 02d965ac
                       catch() { ... } // from try @ 02d9659c with catch @ 02d965ac */
                    /* try { // try from 02d965b0 to 02e965b3 has its CatchHandler @ 02d965bc */
                    /* try { // try from 02d965b4 to 02e965bf has its CatchHandler @ 02d961d4 */
    FUN_028c25b8(PTR_DAT_06070fe0);
                    /* catch() { ... } // from try @ 02d965b0 with catch @ 02d965bc */
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f785 = 1;
  }
  puVar3 = PTR_DAT_06072490;
  puVar2 = PTR_DAT_060713e8;
  lVar9 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar9 != 0) {
    _GameCore_Scripts_GameManager__SetGameStatus_2cff6c0(lVar9,0x200,0);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ResetAllCollectableItems_2ba9784(0)
    ;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__Stop_29865ec(0);
    (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
    *(undefined4 *)(param_1 + 5) = param_2;
    lVar9 = **(long **)(*(long *)puVar1 + 0xb8);
    if ((lVar9 != 0) &&
       (lVar9 = _GameCore_Scripts_GameManager__get_CurrentSceneCancellationTokenSource_2cfedb0
                          (lVar9,0), puVar1 = PTR_DAT_06070fe0, lVar9 != 0)) {
      uVar10 = System_Threading_CancellationTokenSource__get_Token_4f1935c(lVar9,0);
      lVar9 = *(long *)puVar1;
      if (*(int *)(lVar9 + 0xe0) == 0) {
        FUN_028c272c(lVar9);
        lVar9 = *(long *)puVar1;
      }
      puVar3 = PTR_DAT_060873b0;
      puVar2 = PTR_DAT_06073c78;
      puVar1 = PTR_DAT_0606e0d8;
      lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x18);
      if (lVar9 != 0) {
        (**(code **)(lVar9 + 0x18))(*(undefined8 *)(lVar9 + 0x40),0,*(undefined8 *)(lVar9 + 0x28));
      }
      (**(code **)(*param_1 + 0x178))(param_1,uVar10,*(undefined8 *)(*param_1 + 0x180));
      (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
      lVar14 = **(long **)(*(long *)puVar2 + 0xb8);
      uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Action___ctor_4e298ac(uVar10,param_1,*(undefined8 *)puVar3,0);
      lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Action___ctor_4e298ac(lVar9,param_1,*(undefined8 *)puVar3,0);
      if (lVar14 != 0) {
        if ((bRam000000000646dcfc & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606da20);
          FUN_028c25b8(PTR_DAT_060766d0);
          FUN_028c25b8(PTR_DAT_060766d8);
          FUN_028c25b8(PTR_DAT_0606e130);
          FUN_028c25b8(PTR_DAT_060713c8);
          bRam000000000646dcfc = 1;
        }
        plVar6 = (long *)_GameCore_Scripts_Ads_Managers_AdManager__GetTimeReadyInterstitialAds_298eb8c
                                   (lVar14);
        if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar11 = *plVar6;
        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_060766d0) {
              puVar7 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_02a8ef54;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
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
          lVar11 = *plVar6;
          uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
                puVar7 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
                goto LAB_02a8efd4;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,0);
LAB_02a8efd4:
          uVar12 = (*(code *)*puVar7)(plVar6,puVar7[1]);
          if ((uVar12 & 1) == 0) {
            iVar15 = 6;
            iVar5 = 6;
            if (plVar6 == (long *)0x0) goto LAB_02a8f10c;
            goto LAB_02a8f0b4;
          }
          lVar11 = *plVar6;
          uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)puVar4) {
                puVar7 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
                goto LAB_02a8f030;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar4,0);
LAB_02a8f030:
          uVar8 = (*(code *)*puVar7)(plVar6,puVar7[1]);
          uVar12 = _GameCore_Scripts_Ads_Managers_AdManager__IsGameStatusAppropriateToDisplayInterstitialAds_298f240
                             (uVar8,uVar8);
        } while ((uVar12 & 1) == 0);
        uVar12 = _GameCore_Scripts_Ads_Managers_AdManager__InterstitialAdReadyToDisplay_298e8b4
                           (lVar14,uVar8);
        if ((uVar12 & 1) == 0) {
          uVar12 = _GameCore_Scripts_Ads_Managers_AdManager__InterstitialAdsCanBeDisplayedButNotLoadedAdExists_298ead8
                             (lVar14,uVar8);
          if ((uVar12 & 1) != 0) {
            if (**(long **)(*(long *)puVar3 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInterstitialAdNotFound_292efb8
                      (**(long **)(*(long *)puVar3 + 0xb8),0);
          }
          goto LAB_02a8ef88;
        }
        _GameCore_Scripts_Ads_Managers_AdManager__ShowInterstitialAd_298f470(lVar14,2,uVar10);
        iVar15 = 5;
        iVar5 = 5;
        if (plVar6 != (long *)0x0) {
LAB_02a8f0b4:
          iVar15 = iVar5;
          lVar14 = *plVar6;
          uVar12 = (ulong)*(ushort *)(lVar14 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
                puVar7 = (undefined8 *)(lVar14 + (long)*piVar13 * 0x10 + 0x138);
                goto LAB_02a8f100;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,0);
LAB_02a8f100:
          (*(code *)*puVar7)(plVar6,puVar7[1]);
        }
LAB_02a8f10c:
        if (((iVar15 == 6) || (iVar15 == 0)) && (lVar9 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x02a8f144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar9 + 0x18))(*(undefined8 *)(lVar9 + 0x40),*(undefined8 *)(lVar9 + 0x28));
          return;
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

