/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$CheckBannerAdOnGameStatusChanged
void _GameCore_Scripts_Ads_Managers_AdManager__CheckBannerAdOnGameStatusChanged (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02f6dbcc) */
/* WARNING: Removing unreachable block (ram,0x02f6dbd4) */
/* WARNING: Removing unreachable block (ram,0x02f6dc34) */
/* WARNING: Removing unreachable block (ram,0x02f6dc3c) */
/* WARNING: Removing unreachable block (ram,0x02f6dc48) */
/* WARNING: Removing unreachable block (ram,0x02f6dc50) */
/* WARNING: Removing unreachable block (ram,0x02f6dc68) */
/* WARNING: Removing unreachable block (ram,0x02f6dc70) */
/* WARNING: Removing unreachable block (ram,0x02f6dc98) */
/* WARNING: Removing unreachable block (ram,0x02f6dc7c) */
/* WARNING: Removing unreachable block (ram,0x02f6dc88) */
/* WARNING: Removing unreachable block (ram,0x02f6dca8) */
/* WARNING: Removing unreachable block (ram,0x02a8dcac) */
/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$CheckBannerAdOnGameStatusChanged
   void _GameCore_Scripts_Ads_Managers_AdManager__CheckBannerAdOnGameStatusChanged
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__CheckBannerAdOnGameStatusChanged_298d9e4
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  int *piVar13;
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar6 = PTR_DAT_06070f10;
  if ((bRam000000000646dcf6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646dcf6 = 1;
  }
  if (**(long **)(*(long *)puVar6 + 0xb8) != 0) {
    uVar7 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar6 + 0xb8),0x20,0);
    if ((uVar7 & 1) != 0) {
      if ((bRam000000000646dcf7 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060713c8);
        bRam000000000646dcf7 = 1;
      }
      uVar7 = _GameCore_Scripts_Ads_Managers_AdManager__get_TimeIsReadyToShowBannerAd_298e258
                        (param_1);
      if (((uVar7 & 1) != 0) &&
         (uVar7 = _GameCore_Scripts_Ads_Managers_AdManager__IsGameStatusAppropriateToDisplayBannerAds_298e444
                            (), (uVar7 & 1) != 0)) {
        uVar7 = _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdReadyToDisplay_298dea0
                          (param_1);
        if ((uVar7 & 1) == 0) {
          uVar7 = _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdsCanBeDisplayedButNotLoadedAdExists_298df20
                            (param_1);
          puVar6 = PTR_DAT_06073c58;
          if ((uVar7 & 1) != 0) {
            if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if ((bRam000000000646d98e & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06073ca0,0);
              FUN_028c25b8(PTR_DAT_06073ca8);
              FUN_028c25b8(PTR_DAT_06073c58);
              FUN_028c25b8(PTR_DAT_06073cb0 /* "BannerAdNotFound" */);
              bRam000000000646d98e = 1;
            }
            if (**(char **)(*(long *)puVar6 + 0xb8) != '\0') {
              return;
            }
            lVar16 = *(long *)PTR_DAT_06073ca8;
            lVar9 = *(long *)(lVar16 + 0x38);
            if (lVar9 == 0) {
              FUN_028afdac(lVar16);
              lVar9 = *(long *)(lVar16 + 0x38);
            }
            lVar9 = *(long *)(lVar9 + 0x10);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_028afd50();
            }
            if (*(int *)(lVar9 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar9 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_028afd50();
            }
            puVar6 = PTR_DAT_06073cb0 /* "BannerAdNotFound" */;
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                      (lVar9,*(undefined8 *)PTR_DAT_06073cb0 /* "BannerAdNotFound" */,**(undefined8 **)(lVar9 + 0xb8));
            lVar16 = *(long *)PTR_DAT_06073ca0;
            lVar9 = *(long *)(lVar16 + 0x38);
            if (lVar9 == 0) {
              FUN_028afdac(lVar16);
              lVar9 = *(long *)(lVar16 + 0x38);
            }
            lVar9 = *(long *)(lVar9 + 0x10);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_028afd50();
            }
            if (*(int *)(lVar9 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar9 = *(long *)(*(long *)(lVar16 + 0x38) + 0x10);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_028afd50();
            }
            puVar4 = PTR_DAT_06075388;
            uVar8 = *(undefined8 *)puVar6;
            uVar14 = **(undefined8 **)(lVar9 + 0xb8);
            if ((bRam000000000646dafc & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06075388,uVar8,uVar14,0);
              bRam000000000646dafc = 1;
            }
            uStack_58 = 0;
            uStack_60 = 0;
            uStack_48 = 0;
            uStack_50 = 0;
            uStack_78 = 0;
            uStack_80 = 0;
            uStack_68 = 0;
            uStack_70 = 0;
            uStack_98 = 0;
            uStack_a0 = 0;
            uStack_88 = 0;
            uStack_90 = 0;
            uStack_a8 = 0;
            uStack_b0 = 0;
            System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create_4de269c(&uStack_d0,0);
            uStack_a0 = uStack_c8;
            uStack_a8 = uStack_d0;
            uStack_90 = uStack_b8;
            uStack_98 = uStack_c0;
            thunk_FUN_028d9024((ulong)&uStack_b0 | 8,0);
            uStack_88 = CONCAT44(uStack_88._4_4_,3);
            uStack_80 = uVar8;
            thunk_FUN_028d9024(&uStack_80,uVar8);
            uStack_78 = uVar14;
            thunk_FUN_028d9024(&uStack_78,uVar14);
            uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
            System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_EventTrackingService__LogCustomEvent_d__20__30edac4
                      ((ulong)&uStack_b0 | 8,&uStack_b0,*(undefined8 *)puVar4);
            return;
          }
        }
        else if (*(char *)(param_1 + 0x58) != '\0') {
          if ((bRam000000000646dcf8 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06070f10);
            bRam000000000646dcf8 = 1;
          }
          uVar7 = _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdReadyToDisplay_298dea0
                            (param_1);
          if ((uVar7 & 1) != 0) {
            if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar7 = _GameCore_Scripts_GameManager__GameStatusEquals_2cff950
                              (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0x20,0);
            if ((uVar7 & 1) != 0) {
              _GameCore_Scripts_Ads_Managers_AdManager__ShowBannerAdMaxSdk_298e524(param_1);
              lVar9 = _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory_298d430();
              if ((lVar9 == 0) || (*(long *)(lVar9 + 0x10) == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              _GameCore_Scripts_Ads_History_BannerAdsHistory__AddBannerAdRecord_298e67c
                        (*(long *)(lVar9 + 0x10),*(undefined8 *)(param_1 + 0x50));
              puVar6 = PTR_DAT_06070ee8;
              if ((bRam000000000646dcef & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06072c18);
                FUN_028c25b8(PTR_DAT_06070ee8);
                FUN_028c25b8(PTR_DAT_06071070);
                FUN_028c25b8(PTR_DAT_06076658 /* "AdsHistory" */);
                bRam000000000646dcef = 1;
              }
              puVar4 = PTR_DAT_06071070;
              uVar8 = _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory_298d430(param_1);
              uVar14 = *(undefined8 *)(param_1 + 0x38);
              if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar6);
              }
              puVar6 = PTR_DAT_06076658 /* "AdsHistory" */;
              uVar8 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar8,uVar14,0);
              if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar4);
              }
              _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0
                        (*(undefined8 *)puVar6,uVar8,0);
              if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                FUN_028c272c();
              }
              puVar4 = PTR_DAT_0608d4e8 /* "Saving storage data" */;
              puVar6 = PTR_DAT_0608d4d0 /* "STORAGE" */;
              if ((bRam00000000064701b2 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_0608d4d0 /* "STORAGE" */);
                FUN_028c25b8(PTR_DAT_0608d4e8 /* "Saving storage data" */);
                bRam00000000064701b2 = 1;
              }
              ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar6,*(undefined8 *)puVar4,0);
              lVar9 = ElephantSDK_ElephantStorageManager__GetInstance_2e70654(0);
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000647094b & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06073130,0);
                FUN_028c25b8(PTR_DAT_06070ee8);
                FUN_028c25b8(PTR_DAT_06091b98);
                FUN_028c25b8(PTR_DAT_06091c28 /* "ELEPHANT-StorageManager" */);
                FUN_028c25b8(PTR_DAT_06091c30 /* "Storage not loaded yet!" */);
                FUN_028c25b8(PTR_DAT_06091c38 /* "No changes to save!" */);
                bRam000000000647094b = 1;
              }
              puVar6 = PTR_DAT_06090d80;
              lVar16 = *(long *)(lVar9 + 0x10);
              if (lVar16 == 0) {
                uVar8 = *(undefined8 *)PTR_DAT_06091c28 /* "ELEPHANT-StorageManager" */;
                uVar14 = *(undefined8 *)PTR_DAT_06091c30 /* "Storage not loaded yet!" */;
                if ((bRam00000000064708bd & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_0606d9b0);
                  FUN_028c25b8(PTR_DAT_06073130);
                  FUN_028c25b8(PTR_DAT_06090d80);
                  FUN_028c25b8(PTR_DAT_0606e120);
                  FUN_028c25b8(PTR_DAT_060751d0);
                  FUN_028c25b8(PTR_DAT_06090db8 /* "] " */);
                  FUN_028c25b8(PTR_DAT_06089e38 /* "> " */);
                  FUN_028c25b8(PTR_DAT_06089e30 /* "<" */);
                  FUN_028c25b8(PTR_DAT_0606df20 /* "ERROR" */);
                  FUN_028c25b8(PTR_DAT_06080c80 /* "[" */);
                  bRam00000000064708bd = 1;
                }
                puVar5 = PTR_DAT_0606df20 /* "ERROR" */;
                puVar4 = PTR_DAT_0606d9b0;
                if (*(char *)(*(long *)(*(long *)puVar6 + 0xb8) + 8) != '\0') {
                  uVar10 = System_String__Concat_4d381b0
                                     (*(undefined8 *)PTR_DAT_06089e30 /* "<" */,uVar8,
                                      *(undefined8 *)PTR_DAT_06089e38 /* "> " */,uVar14,0);
                  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar4);
                  }
                  UnityEngine_Debug__LogError_58356a8(uVar10,0);
                }
                ElephantSDK_ElephantLog__AddBreadcrumb_2e77280(*(undefined8 *)puVar5,uVar8,uVar14);
                return;
              }
              if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar8 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar16,0);
              if (*(long *)(lVar9 + 0x18) != 0) {
                uVar7 = System_String__op_Equality_4d37bc0
                                  (*(undefined8 *)(*(long *)(lVar9 + 0x18) + 0x18),uVar8,0);
                puVar6 = PTR_DAT_06090d80;
                if ((uVar7 & 1) != 0) {
                  uVar8 = *(undefined8 *)PTR_DAT_06091c28 /* "ELEPHANT-StorageManager" */;
                  uVar14 = *(undefined8 *)PTR_DAT_06091c38 /* "No changes to save!" */;
                  if ((bRam00000000064708bc & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_0606d9b0);
                    FUN_028c25b8(PTR_DAT_06090d80);
                    FUN_028c25b8(PTR_DAT_06089e38 /* "> " */);
                    FUN_028c25b8(PTR_DAT_06089e30 /* "<" */);
                    FUN_028c25b8(PTR_DAT_0606df30 /* "INFO" */);
                    bRam00000000064708bc = 1;
                  }
                  puVar5 = PTR_DAT_0606df30 /* "INFO" */;
                  puVar4 = PTR_DAT_0606d9b0;
                  if (*(char *)(*(long *)(*(long *)puVar6 + 0xb8) + 8) != '\0') {
                    uVar10 = System_String__Concat_4d381b0
                                       (*(undefined8 *)PTR_DAT_06089e30 /* "<" */,uVar8,
                                        *(undefined8 *)PTR_DAT_06089e38 /* "> " */,uVar14,0);
                    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                      FUN_028c272c(*(long *)puVar4);
                    }
                    UnityEngine_Debug__Log_5835098(uVar10,0);
                  }
                  uVar10 = *(undefined8 *)puVar5;
                  if ((bRam00000000064708be & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_06073130);
                    FUN_028c25b8(PTR_DAT_060751d0);
                    FUN_028c25b8(PTR_DAT_0606e340);
                    FUN_028c25b8(PTR_DAT_06085d90 /* "|" */);
                    bRam00000000064708be = 1;
                  }
                  uVar7 = ElephantSDK_ElephantLog__get_IsCrashlyticsReady_2e76fb4();
                  if ((uVar7 & 1) != 0) {
                    lVar9 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
                    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    if (*(int *)(lVar9 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c2854();
                    }
                    *(undefined8 *)(lVar9 + 0x20) = uVar10;
                    thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x20),uVar10);
                    puVar6 = PTR_DAT_06085d90 /* "|" */;
                    if (*(uint *)(lVar9 + 0x18) < 2) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c2854();
                    }
                    *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)PTR_DAT_06085d90 /* "|" */;
                    thunk_FUN_028d9024();
                    if (*(uint *)(lVar9 + 0x18) < 3) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c2854();
                    }
                    *(undefined8 *)(lVar9 + 0x30) = uVar8;
                    thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x30),uVar8);
                    if (*(uint *)(lVar9 + 0x18) < 4) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c2854();
                    }
                    *(undefined8 *)(lVar9 + 0x38) = *(undefined8 *)puVar6;
                    thunk_FUN_028d9024();
                    if (*(uint *)(lVar9 + 0x18) < 5) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c2854();
                    }
                    *(undefined8 *)(lVar9 + 0x40) = uVar14;
                    thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x40),uVar14);
                    uVar8 = System_String__Concat_4d382b8(lVar9,0);
                    puVar6 = PTR_DAT_06073130;
                    lVar9 = *(long *)PTR_DAT_06073130;
                    if (*(int *)(lVar9 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar9 = *(long *)puVar6;
                    }
                    if ((**(long **)(lVar9 + 0xb8) != 0) &&
                       (plVar15 = *(long **)(**(long **)(lVar9 + 0xb8) + 0x178),
                       plVar15 != (long *)0x0)) {
                      lVar9 = *plVar15;
                      uVar7 = (ulong)*(ushort *)(lVar9 + 0x12e);
                      if (uVar7 != 0) {
                        piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_060751d0) {
                            puVar11 = (undefined8 *)(lVar9 + (long)(*piVar13 + 10) * 0x10 + 0x138);
                            goto LAB_02f77428;
                          }
                          uVar7 = uVar7 - 1;
                          piVar13 = piVar13 + 4;
                        } while (uVar7 != 0);
                      }
                      puVar11 = (undefined8 *)FUN_028afe54(plVar15,*(long *)PTR_DAT_060751d0,10);
LAB_02f77428:
                      (*(code *)*puVar11)(plVar15,uVar8,puVar11[1]);
                    }
                  }
                  return;
                }
                lVar16 = *(long *)(lVar9 + 0x18);
                if (lVar16 != 0) {
                  *(undefined8 *)(lVar16 + 0x18) = uVar8;
                  *(int *)(lVar16 + 0x10) = *(int *)(lVar16 + 0x10) + 1;
                  thunk_FUN_028d9024((undefined8 *)(lVar16 + 0x18),uVar8);
                  ElephantSDK_ElephantStorageManager__SaveLocalStorage_2e80a44(lVar9);
                  puVar6 = PTR_DAT_06073130;
                  lVar16 = *(long *)PTR_DAT_06073130;
                  if (*(int *)(lVar16 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar16 = *(long *)puVar6;
                  }
                  if (((**(long **)(lVar16 + 0xb8) != 0) &&
                      (lVar16 = *(long *)(**(long **)(lVar16 + 0xb8) + 0x118), lVar16 != 0)) &&
                     (lVar16 = *(long *)(lVar16 + 0xa0), lVar16 != 0)) {
                    if (*(char *)(lVar16 + 0x67) == '\0') {
                      return;
                    }
                    lVar16 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06091b98);
                    System_Object___ctor_4ef61b4(lVar16,0);
                    lVar12 = *(long *)(lVar9 + 0x18);
                    if ((lVar12 != 0) && (lVar16 != 0)) {
                      *(undefined4 *)(lVar16 + 0x10) = *(undefined4 *)(lVar12 + 0x10);
                      *(undefined8 *)(lVar16 + 0x18) = *(undefined8 *)(lVar12 + 0x18);
                      thunk_FUN_028d9024();
                      if ((bRam000000000647094c & 1) == 0) {
                        FUN_028c25b8(PTR_DAT_06073130);
                        bRam000000000647094c = 1;
                      }
                      puVar6 = PTR_DAT_06073130;
                      if (*(char *)(lVar9 + 0x39) != '\0') {
                        plVar15 = (long *)(lVar9 + 0x40);
                        if (*plVar15 != 0) {
                          if (lVar16 == 0) goto LAB_02f80ba8;
                          if (*(int *)(lVar16 + 0x10) <= *(int *)(*plVar15 + 0x10)) {
                            return;
                          }
                        }
                        *plVar15 = lVar16;
                        if (iRam0000000006698fc8 != 0) {
                          puVar1 = (ulong *)(((ulong)plVar15 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                          do {
                            cVar2 = '\x01';
                            bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                            if (bVar3) {
                              *puVar1 = *puVar1 | 1L << ((ulong)plVar15 >> 0xc & 0x3f);
                              cVar2 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar2 != '\0');
                        }
                        return;
                      }
                      lVar12 = *(long *)PTR_DAT_06073130;
                      if (*(int *)(lVar12 + 0xe0) == 0) {
                        FUN_028c272c();
                        lVar12 = *(long *)puVar6;
                      }
                      lVar12 = **(long **)(lVar12 + 0xb8);
                      lVar9 = ElephantSDK_ElephantStorageManager__StorageUploadCoroutine_2e80bac
                                        (lVar9,lVar16);
                      if (lVar12 != 0) {
                        if (lVar9 == 0) {
                          thunk_FUN_0284d920(PTR_DAT_0608d558,0,0);
                          uVar14 = thunk_FUN_0287a350();
                          uVar8 = thunk_FUN_0284d920(PTR_DAT_060e01d8 /* "routine is null" */);
                          System_NullReferenceException___ctor_4eb53a4(uVar14,uVar8,0);
                        }
                        else {
                          if (pcRam0000000006480778 == (code *)0x0) {
                            pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
                          }
                          uVar7 = (*pcRam0000000006480778)(lVar12);
                          if ((uVar7 & 1) != 0) {
                            if (pcRam0000000006480788 == (code *)0x0) {
                              pcRam0000000006480788 = (code *)FUN_028c257c(&UNK_0129c555);
                            }
                    /* WARNING: Could not recover jumptable at 0x05969d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*pcRam0000000006480788)(lVar12,lVar9);
                            return;
                          }
                          thunk_FUN_0284d920(PTR_DAT_060737f0);
                          uVar14 = thunk_FUN_0287a350();
                          uVar8 = thunk_FUN_0284d920(PTR_DAT_060e01c8 /* "Coroutines can only be stopped on a MonoBehaviour" */);
                          System_ArgumentException___ctor_4e29fdc(uVar14,uVar8,0);
                        }
                        uVar8 = thunk_FUN_0284d920(PTR_DAT_060e01e0);
                    /* WARNING: Subroutine does not return */
                        FUN_028c271c(uVar14,uVar8);
                      }
LAB_02f80ba8:
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                  }
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          return;
        }
      }
      return;
    }
    if (*(char *)(param_1 + 0x49) != '\0') {
      _GameCore_Scripts_Ads_Managers_AdManager__HideBannerAdMaxSdk_298e5c8(param_1);
    }
    if (**(long **)(*(long *)puVar6 + 0xb8) != 0) {
      uVar7 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                        (**(long **)(*(long *)puVar6 + 0xb8),0x400,0);
      if ((uVar7 & 1) == 0) {
        if (**(long **)(*(long *)puVar6 + 0xb8) == 0) goto LAB_02a8daa8;
        uVar7 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                          (**(long **)(*(long *)puVar6 + 0xb8),0x200,0);
        if ((uVar7 & 1) == 0) {
          return;
        }
      }
      *(undefined1 *)(param_1 + 0x58) = 0;
      return;
    }
  }
LAB_02a8daa8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

