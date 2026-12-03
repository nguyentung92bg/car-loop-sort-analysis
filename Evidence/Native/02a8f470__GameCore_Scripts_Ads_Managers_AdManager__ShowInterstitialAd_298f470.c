/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$ShowInterstitialAd
void _GameCore_Scripts_Ads_Managers_AdManager__ShowInterstitialAd (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t source, System_Action_o* onInterstitialAdCompleted, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$ShowInterstitialAd
   void _GameCore_Scripts_Ads_Managers_AdManager__ShowInterstitialAd
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t source, System_Action_o*
   onInterstitialAdCompleted, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__ShowInterstitialAd_298f470
               (long param_1,undefined4 param_2,undefined8 param_3)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  int *piVar10;
  
  _GameCore_Scripts_Ads_Managers_AdManager__AddInterstitialAdRecord_298ee0c
            (param_1,0,*(undefined8 *)(param_1 + 0x60));
  *(undefined8 *)(param_1 + 0x78) = param_3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x78),param_3);
                    /* try { // try from 02a8f4a0 to 02b8f56b has its CatchHandler @ 02a8f4a0
                       catch() { ... } // from try @ 02a8f4a0 with catch @ 02a8f4a0
                       catch() { ... } // from try @ 02a8f5e0 with catch @ 02a8f4a0
                       catch() { ... } // from try @ 02a8f61c with catch @ 02a8f4a0
                       catch() { ... } // from try @ 02a8f644 with catch @ 02a8f4a0
                       catch() { ... } // from try @ 02a8f674 with catch @ 02a8f4a0 */
  _GameCore_Scripts_Ads_Managers_AdManager__SetAdCanvasState_298d880(param_1,1);
  _GameCore_Scripts_Ads_Managers_AdManager__ShowInterstitialAdMaxSdk_298f4e8(param_1,param_2);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  if (*(char *)(param_1 + 0x6a) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x6a) = 1;
  if ((bRam000000000646dd13 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713f8);
    bRam000000000646dd13 = 1;
  }
  uVar3 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsProductCanBePurchased_298b714(param_1);
  puVar2 = PTR_DAT_060713f8;
  if ((uVar3 & 1) == 0) {
    return;
  }
  if (**(long **)(*(long *)PTR_DAT_060713f8 + 0xb8) != 0) {
    _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__RegisterExternalProduct_29c58c4
              (**(long **)(*(long *)PTR_DAT_060713f8 + 0xb8),*(undefined8 *)(param_1 + 0x80),0);
    lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar4 != 0) {
      plVar6 = *(long **)(param_1 + 0x88);
      if ((bRam000000000646def4 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06077c38,plVar6,0);
        FUN_028c25b8(PTR_DAT_06077ae0);
        FUN_028c25b8(PTR_DAT_06077c40);
        bRam000000000646def4 = 1;
      }
      if (*(long *)(lVar4 + 0x68) != 0) {
        uVar3 = System_Collections_Generic_List_object___Contains_35b3b80
                          (*(long *)(lVar4 + 0x68),plVar6,*(undefined8 *)PTR_DAT_06077c40);
        if ((uVar3 & 1) != 0) {
          return;
        }
        lVar4 = *(long *)(lVar4 + 0x68);
        if (lVar4 != 0) {
          lVar7 = *(long *)(lVar4 + 0x10);
          lVar9 = *(long *)PTR_DAT_06077ae0;
          *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
          if (lVar7 != 0) {
            uVar1 = *(uint *)(lVar4 + 0x18);
            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
              *(uint *)(lVar4 + 0x18) = uVar1 + 1;
              plVar8 = (long *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
              *plVar8 = (long)plVar6;
              thunk_FUN_028d9024(plVar8,plVar6);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar4,plVar6,
                         *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            if (plVar6 != (long *)0x0) {
              lVar4 = *plVar6;
              uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
              if (uVar3 != 0) {
                piVar10 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06077c38) {
                    puVar5 = (undefined8 *)(lVar4 + (long)(*piVar10 + 9) * 0x10 + 0x138);
                    goto LAB_02ac5a00;
                  }
                  uVar3 = uVar3 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar3 != 0);
              }
              puVar5 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06077c38,9);
LAB_02ac5a00:
                    /* WARNING: Could not recover jumptable at 0x02ac5a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)*puVar5)(plVar6,0,puVar5[1]);
              return;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

