/* IL2CPP: _GameCore.Scripts.Ads.History.InterstitialAdsHistory$$<AddInterstitialAdRecord>g__IncreaseCount|6_0
void _GameCore_Scripts_Ads_History_InterstitialAdsHistory___AddInterstitialAdRecord_g__IncreaseCount_6_0 (_GameCore_Scripts_Ads_History_InterstitialAdsHistory_o* __this, _GameCore_Scripts_Ads_History_InterstitialAdsHistory___c__DisplayClass6_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Ads.History.InterstitialAdsHistory$$<AddInterstitialAdRecord>g__IncreaseCount|6_0
   void 
   _GameCore_Scripts_Ads_History_InterstitialAdsHistory___AddInterstitialAdRecord_g__IncreaseCount_6_0
   (_GameCore_Scripts_Ads_History_InterstitialAdsHistory_o* __this,
   _GameCore_Scripts_Ads_History_InterstitialAdsHistory___c__DisplayClass6_0_o* , const MethodInfo*
   method); */

void _GameCore_Scripts_Ads_History_InterstitialAdsHistory___AddInterstitialAdRecord_g__IncreaseCount_6_0_29938c4
               (long param_1,int *param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if ((bRam000000000646dd2b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646dd2b = 1;
  }
  if (*param_2 == 1) {
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    puVar3 = PTR_DAT_06073c58;
    if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) != 0) {
      uVar12 = *(undefined8 *)(param_2 + 4);
      if ((bRam000000000646d990 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606dbf8,0);
        FUN_028c25b8(PTR_DAT_06073c58);
        FUN_028c25b8(PTR_DAT_0606e950);
        FUN_028c25b8(PTR_DAT_06073c08);
        FUN_028c25b8(PTR_DAT_06073c68);
        FUN_028c25b8(PTR_DAT_06073c70);
        FUN_028c25b8(PTR_DAT_06073c78);
        FUN_028c25b8(PTR_DAT_06073cc8);
        FUN_028c25b8(PTR_DAT_06073cc0);
        FUN_028c25b8(PTR_DAT_06073cd0);
        FUN_028c25b8(PTR_DAT_06073c90);
        bRam000000000646d990 = 1;
      }
      if (**(char **)(*(long *)puVar3 + 0xb8) != '\0') {
        return;
      }
      plVar8 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,3);
      puVar3 = PTR_DAT_06073c78;
      if ((**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) &&
         (lVar9 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory_298ec3c
                            (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8),0),
         puVar4 = PTR_DAT_06073c70, lVar9 != 0)) {
        iVar1 = *(int *)(lVar9 + 0x24);
        lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
        puVar5 = PTR_DAT_06073c90;
        Firebase_Analytics_Parameter___ctor_2ecd94c
                  (lVar9,*(undefined8 *)PTR_DAT_06073c90,(long)iVar1,0);
        if (plVar8 != (long *)0x0) {
          if ((lVar9 != 0) &&
             (lVar10 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0))
          goto LAB_02a2efac;
          if ((int)plVar8[3] == 0) goto LAB_02a2efa8;
          plVar8[4] = lVar9;
          thunk_FUN_028d9024(plVar8 + 4,lVar9);
          if ((**(long **)(*(long *)puVar3 + 0xb8) == 0) ||
             (lVar9 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory_298ec3c
                                (**(long **)(*(long *)puVar3 + 0xb8),0), lVar9 == 0))
          goto LAB_02a2efa4;
          iVar1 = *(int *)(lVar9 + 0x28);
          lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
          puVar6 = PTR_DAT_06073cd0;
          Firebase_Analytics_Parameter___ctor_2ecd94c
                    (lVar9,*(undefined8 *)PTR_DAT_06073cd0,(long)iVar1,0);
          if ((lVar9 != 0) &&
             (lVar10 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0)) {
LAB_02a2efac:
            uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar12,0);
          }
          if (1 < *(uint *)(plVar8 + 3)) {
            plVar8[5] = lVar9;
            thunk_FUN_028d9024(plVar8 + 5,lVar9);
            lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
            puVar4 = PTR_DAT_06073cc0;
            Firebase_Analytics_Parameter___ctor_2ecd9e0
                      (uVar12,lVar9,*(undefined8 *)PTR_DAT_06073cc0,0);
            if ((lVar9 != 0) &&
               (lVar10 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0))
            goto LAB_02a2efac;
            if (2 < *(uint *)(plVar8 + 3)) {
              plVar8[6] = lVar9;
              uVar11 = thunk_FUN_028d9024(plVar8 + 6,lVar9);
              puVar7 = PTR_DAT_06073cc8;
              _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                        (uVar11,*(undefined8 *)PTR_DAT_06073cc8,plVar8);
              lVar9 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,3);
              if ((**(long **)(*(long *)puVar3 + 0xb8) != 0) &&
                 (lVar10 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory_298ec3c
                                     (**(long **)(*(long *)puVar3 + 0xb8),0),
                 puVar2 = PTR_DAT_0606e950, lVar10 != 0)) {
                uStack_44 = *(undefined4 *)(lVar10 + 0x24);
                uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_44);
                uStack_60 = 0;
                uStack_58 = 0;
                _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                          (&uStack_60,*(undefined8 *)puVar5,uVar11,0);
                if (lVar9 != 0) {
                  if (*(int *)(lVar9 + 0x18) != 0) {
                    *(undefined8 *)(lVar9 + 0x28) = uStack_58;
                    *(undefined8 *)(lVar9 + 0x20) = uStack_60;
                    thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x20),0);
                    if ((**(long **)(*(long *)puVar3 + 0xb8) == 0) ||
                       (lVar10 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory_298ec3c
                                           (**(long **)(*(long *)puVar3 + 0xb8),0), lVar10 == 0))
                    goto LAB_02a2efa4;
                    uStack_48 = *(undefined4 *)(lVar10 + 0x28);
                    uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_48);
                    uStack_70 = 0;
                    uStack_68 = 0;
                    _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                              (&uStack_70,*(undefined8 *)puVar6,uVar11,0);
                    if (1 < *(uint *)(lVar9 + 0x18)) {
                      *(undefined8 *)(lVar9 + 0x38) = uStack_68;
                      *(undefined8 *)(lVar9 + 0x30) = uStack_70;
                      thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x30),0);
                      uStack_78 = uVar12;
                      uVar12 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dbf8,&uStack_78);
                      uStack_90 = 0;
                      uStack_88 = 0;
                      _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                (&uStack_90,*(undefined8 *)puVar4,uVar12,0);
                      if (2 < *(uint *)(lVar9 + 0x18)) {
                        *(undefined8 *)(lVar9 + 0x48) = uStack_88;
                        *(undefined8 *)(lVar9 + 0x40) = uStack_90;
                        thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x40),0);
                        _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                                  (3,*(undefined8 *)puVar7,lVar9,0);
                        return;
                      }
                    }
                  }
                  goto LAB_02a2efa8;
                }
              }
              goto LAB_02a2efa4;
            }
          }
LAB_02a2efa8:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
      }
LAB_02a2efa4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  else {
    if (*param_2 != 0) {
      return;
    }
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    puVar3 = PTR_DAT_06073c58;
    if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) != 0) {
      uVar12 = *(undefined8 *)(param_2 + 4);
      if ((bRam000000000646d98f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606dbf8,0);
        FUN_028c25b8(PTR_DAT_06073c58);
        FUN_028c25b8(PTR_DAT_0606e950);
        FUN_028c25b8(PTR_DAT_06073c08);
        FUN_028c25b8(PTR_DAT_06073c68);
        FUN_028c25b8(PTR_DAT_06073c70);
        FUN_028c25b8(PTR_DAT_06073c78);
        FUN_028c25b8(PTR_DAT_06073cb8);
        FUN_028c25b8(PTR_DAT_06073cc0);
        FUN_028c25b8(PTR_DAT_06073c90);
        bRam000000000646d98f = 1;
      }
      if (**(char **)(*(long *)puVar3 + 0xb8) != '\0') {
        return;
      }
      plVar8 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,2);
      puVar3 = PTR_DAT_06073c78;
      if ((**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) &&
         (lVar9 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory_298ec3c
                            (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8),0),
         puVar4 = PTR_DAT_06073c70, lVar9 != 0)) {
        iVar1 = *(int *)(lVar9 + 0x24);
        lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
        puVar5 = PTR_DAT_06073c90;
        Firebase_Analytics_Parameter___ctor_2ecd94c
                  (lVar9,*(undefined8 *)PTR_DAT_06073c90,(long)iVar1,0);
        if (plVar8 != (long *)0x0) {
          if ((lVar9 != 0) &&
             (lVar10 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0)) {
LAB_02a2ebcc:
            uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar12,0);
          }
          if ((int)plVar8[3] != 0) {
            plVar8[4] = lVar9;
            thunk_FUN_028d9024(plVar8 + 4,lVar9);
            lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
            puVar4 = PTR_DAT_06073cc0;
            Firebase_Analytics_Parameter___ctor_2ecd9e0
                      (uVar12,lVar9,*(undefined8 *)PTR_DAT_06073cc0,0);
            if ((lVar9 != 0) &&
               (lVar10 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0))
            goto LAB_02a2ebcc;
            if (1 < *(uint *)(plVar8 + 3)) {
              plVar8[5] = lVar9;
              uVar11 = thunk_FUN_028d9024(plVar8 + 5,lVar9);
              puVar6 = PTR_DAT_06073cb8;
              _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                        (uVar11,*(undefined8 *)PTR_DAT_06073cb8,plVar8);
              lVar9 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,2);
              if ((**(long **)(*(long *)puVar3 + 0xb8) != 0) &&
                 (lVar10 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory_298ec3c
                                     (**(long **)(*(long *)puVar3 + 0xb8),0), lVar10 != 0)) {
                uStack_44 = *(undefined4 *)(lVar10 + 0x24);
                uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_44);
                uStack_60 = 0;
                uStack_58 = 0;
                _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                          (&uStack_60,*(undefined8 *)puVar5,uVar11,0);
                if (lVar9 != 0) {
                  if (*(int *)(lVar9 + 0x18) != 0) {
                    *(undefined8 *)(lVar9 + 0x28) = uStack_58;
                    *(undefined8 *)(lVar9 + 0x20) = uStack_60;
                    thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x20),0);
                    uStack_68 = uVar12;
                    uVar12 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dbf8,&uStack_68);
                    uStack_80 = 0;
                    uStack_78 = 0;
                    _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                              (&uStack_80,*(undefined8 *)puVar4,uVar12,0);
                    if (1 < *(uint *)(lVar9 + 0x18)) {
                      *(undefined8 *)(lVar9 + 0x38) = uStack_78;
                      *(undefined8 *)(lVar9 + 0x30) = uStack_80;
                      thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x30),0);
                      _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                                (3,*(undefined8 *)puVar6,lVar9,0);
                      return;
                    }
                  }
                  goto LAB_02a2ebc8;
                }
              }
              goto LAB_02a2ebc4;
            }
          }
LAB_02a2ebc8:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
      }
LAB_02a2ebc4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

