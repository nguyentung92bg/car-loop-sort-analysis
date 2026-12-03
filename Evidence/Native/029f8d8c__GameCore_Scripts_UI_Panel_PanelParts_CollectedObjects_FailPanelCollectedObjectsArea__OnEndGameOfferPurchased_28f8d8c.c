/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.FailPanelCollectedObjectsArea$$OnEndGameOfferPurchased
void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__OnEndGameOfferPurchased (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.FailPanelCollectedObjectsArea$$OnEndGameOfferPurchased
   void 
   _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__OnEndGameOfferPurchased
   (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea_o* __this,
   const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__OnEndGameOfferPurchased_28f8d8c
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  undefined4 uStack_54;
  
  if ((bRam000000000646d78e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646d78e = 1;
  }
  puVar3 = PTR_DAT_060713c8;
  uVar7 = _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea___OnEndGameOfferPurchased_g__IsReadyToLogKeepPlaying_6_0_28f8e10
                    (9);
  if ((uVar7 & 1) != 0) {
    lVar8 = **(long **)(*(long *)puVar3 + 0xb8);
    if (lVar8 == 0) goto LAB_029f8e0c;
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPathKeepPlaying_2945bdc
              (lVar8,0);
  }
  uVar7 = _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea___OnEndGameOfferPurchased_g__IsReadyToLogKeepPlaying_6_0_28f8e10
                    (0);
  puVar1 = PTR_DAT_06073c58;
  if ((uVar7 & 1) == 0) {
    return;
  }
  lVar8 = **(long **)(*(long *)puVar3 + 0xb8);
  if (lVar8 == 0) {
LAB_029f8e0c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d9f0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074450,0);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060744e0);
    FUN_028c25b8(PTR_DAT_060744e8);
    FUN_028c25b8(PTR_DAT_060744f0);
    FUN_028c25b8(PTR_DAT_060744f8);
    FUN_028c25b8(PTR_DAT_06074500);
    FUN_028c25b8(PTR_DAT_06074508);
    FUN_028c25b8(PTR_DAT_06074510);
    FUN_028c25b8(PTR_DAT_06074520);
    FUN_028c25b8(PTR_DAT_06073f48);
    FUN_028c25b8(PTR_DAT_06074548);
    FUN_028c25b8(PTR_DAT_06074530);
    bRam000000000646d9f0 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  lVar9 = ElephantSDK_Params__New_2dd9498(0);
  lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc();
  if ((lVar10 != 0) && (*(long *)(lVar10 + 0x20) != 0)) {
    uVar14 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
                       (uVar14,0);
    if (lVar9 != 0) {
      lVar9 = ElephantSDK_Params__Set_2ddc84c
                        ((double)lVar10,lVar9,*(undefined8 *)PTR_DAT_060744f8,0);
      uVar14 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWinEventTime_293e334
                         ();
      if (lVar9 != 0) {
        lVar9 = ElephantSDK_Params__Set_2dd97e4(lVar9,*(undefined8 *)PTR_DAT_06074520,uVar14,0);
        lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                           ();
        if (((lVar10 != 0) && (*(long *)(lVar10 + 0x20) != 0)) && (lVar9 != 0)) {
          lVar9 = ElephantSDK_Params__Set_2dd94e8
                            (lVar9,*(undefined8 *)PTR_DAT_06073f48,
                             *(int *)(*(long *)(lVar10 + 0x20) + 0x50) + 1,0);
          lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                             ();
          if (((lVar10 != 0) && (*(long *)(lVar10 + 0x20) != 0)) && (lVar9 != 0)) {
            lVar9 = ElephantSDK_Params__Set_2dd94e8
                              (lVar9,*(undefined8 *)PTR_DAT_060744f0,
                               *(undefined4 *)(*(long *)(lVar10 + 0x20) + 0x8c),0);
            lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                               ();
            if (((lVar10 != 0) && (*(long *)(lVar10 + 0x20) != 0)) && (lVar9 != 0)) {
              lVar9 = ElephantSDK_Params__Set_2dd94e8
                                (lVar9,*(undefined8 *)PTR_DAT_06074500,
                                 *(undefined4 *)(*(long *)(lVar10 + 0x20) + 0x88),0);
              lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                 ();
              if (((lVar10 != 0) && (*(long *)(lVar10 + 0x20) != 0)) && (lVar9 != 0)) {
                lVar9 = ElephantSDK_Params__Set_2dd94e8
                                  (lVar9,*(undefined8 *)PTR_DAT_06074530,
                                   *(undefined4 *)(*(long *)(lVar10 + 0x20) + 0x6c),0);
                lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                   ();
                if (((lVar10 != 0) && (*(long *)(lVar10 + 0x20) != 0)) && (lVar9 != 0)) {
                  lVar9 = ElephantSDK_Params__Set_2dd94e8
                                    (lVar9,*(undefined8 *)PTR_DAT_06074510,
                                     *(undefined4 *)(*(long *)(lVar10 + 0x20) + 0x68),0);
                  lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                     ();
                  if (lVar10 != 0) {
                    lVar10 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo_2b05914
                                       (lVar10,0);
                    lVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                       ();
                    if (((lVar11 != 0) &&
                        (lVar11 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakData_2b04378
                                            (lVar11,0), lVar11 != 0)) &&
                       ((lVar10 != 0 &&
                        (uVar6 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
                                           (lVar10,*(undefined4 *)(lVar11 + 0x10),0), lVar9 != 0))))
                    {
                      lVar9 = ElephantSDK_Params__Set_2dd94e8
                                        (lVar9,*(undefined8 *)PTR_DAT_060744e8,uVar6,0);
                      plVar12 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                                  ();
                      if ((plVar12 != (long *)0x0) &&
                         (fVar16 = (float)(**(code **)(*plVar12 + 0x2c8))
                                                    (plVar12,*(undefined8 *)(*plVar12 + 0x2d0)),
                         lVar9 != 0)) {
                        lVar9 = ElephantSDK_Params__Set_2ddc84c
                                          ((double)fVar16,lVar9,*(undefined8 *)PTR_DAT_06074508,0);
                        lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                           ();
                        if ((lVar10 != 0) &&
                           ((*(long *)(lVar10 + 0x20) != 0 &&
                            (lVar10 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data__get_EventId_2b0881c
                                                (*(long *)(lVar10 + 0x20),0), lVar9 != 0)))) {
                          lVar9 = ElephantSDK_Params__Set_2ddc84c
                                            ((double)lVar10,lVar9,*(undefined8 *)PTR_DAT_060744e0,0)
                          ;
                          puVar3 = PTR_DAT_06073130;
                          uVar14 = *(undefined8 *)PTR_DAT_06074548;
                          if ((bRam000000000646d9e8 & 1) == 0) {
                            FUN_028c25b8(PTR_DAT_06073130);
                            FUN_028c25b8(PTR_DAT_06072c18);
                            FUN_028c25b8(PTR_DAT_0606d8f8);
                            bRam000000000646d9e8 = 1;
                          }
                          puVar1 = PTR_DAT_0606d8f8;
                          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                                    (lVar8,lVar9);
                          uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                                            ();
                          lVar10 = *(long *)puVar3;
                          if (*(int *)(lVar10 + 0xe0) == 0) {
                            FUN_028c272c(lVar10);
                            lVar10 = *(long *)puVar3;
                          }
                          uVar15 = **(undefined8 **)(lVar10 + 0xb8);
                          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                            FUN_028c272c();
                          }
                          uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar15,0);
                          puVar3 = PTR_DAT_06072c18;
                          if ((uVar7 & 1) == 0) {
                            return;
                          }
                          uVar15 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                                             (lVar8);
                          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                            FUN_028c272c(*(long *)puVar3);
                          }
                          puVar3 = PTR_DAT_06072c18;
                          if ((bRam00000000064701cf & 1) == 0) {
                            FUN_028c25b8(PTR_DAT_06072c18);
                            bRam00000000064701cf = 1;
                          }
                          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                            FUN_028c272c();
                          }
                          puVar5 = PTR_DAT_0608d638;
                          puVar4 = PTR_DAT_0608d630;
                          puVar1 = PTR_DAT_06073130;
                          puVar3 = PTR_DAT_0606e950;
                          if ((bRam00000000064701dc & 1) == 0) {
                            FUN_028c25b8(PTR_DAT_0606d9b0);
                            FUN_028c25b8(PTR_DAT_06073130);
                            FUN_028c25b8(PTR_DAT_0608d640);
                            FUN_028c25b8(PTR_DAT_06072c18);
                            FUN_028c25b8(PTR_DAT_0606e950);
                            FUN_028c25b8(PTR_DAT_0606d8f8);
                            FUN_028c25b8(PTR_DAT_0608d630);
                            FUN_028c25b8(PTR_DAT_0608d530);
                            FUN_028c25b8(PTR_DAT_0608d648);
                            FUN_028c25b8(PTR_DAT_0608d638);
                            bRam00000000064701dc = 1;
                          }
                          puVar2 = PTR_DAT_0606d8f8;
                          uStack_54 = uVar6;
                          uVar13 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_54);
                          uVar13 = System_String__Format_4d38604
                                             (*(undefined8 *)puVar4,uVar14,uVar13,lVar9,0);
                          ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar13,0);
                          lVar8 = *(long *)puVar1;
                          if (*(int *)(lVar8 + 0xe0) == 0) {
                            FUN_028c272c();
                            lVar8 = *(long *)puVar1;
                          }
                          uVar13 = **(undefined8 **)(lVar8 + 0xb8);
                          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                            FUN_028c272c(*(long *)puVar2);
                          }
                          uVar7 = UnityEngine_Object__op_Equality_58695f4(uVar13,0,0);
                          puVar3 = PTR_DAT_0608d530;
                          if ((uVar7 & 1) != 0) {
                            if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                              FUN_028c272c();
                            }
                            UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar3,0);
                            return;
                          }
                          lVar8 = ElephantSDK_EventData__CreateEventData_2ddab10();
                          if (lVar8 != 0) {
                            *(undefined8 *)(lVar8 + 0x110) = uVar14;
                            thunk_FUN_028d9024(lVar8 + 0x110,uVar14);
                            *(undefined4 *)(lVar8 + 0x118) = uVar6;
                            lVar10 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
                            if (lVar10 != 0) {
                              *(undefined4 *)(lVar8 + 0x130) = *(undefined4 *)(lVar10 + 0x10);
                              uVar7 = System_String__IsNullOrEmpty_4d38190(uVar15,0);
                              if ((uVar7 & 1) != 0) {
                                lVar10 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                                if ((lVar10 == 0) || (*(long *)(lVar10 + 0x20) == 0))
                                goto LAB_02ee0684;
                                uVar15 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x18);
                              }
                              *(undefined8 *)(lVar8 + 0x120) = uVar15;
                              thunk_FUN_028d9024(lVar8 + 0x120,uVar15);
                              *(undefined8 *)(lVar8 + 0x128) = 0;
                              lVar10 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
                              if (lVar10 != 0) {
                                uVar14 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8
                                                   (lVar10,0);
                                *(undefined8 *)(lVar8 + 0x2c0) = uVar14;
                                thunk_FUN_028d9024(lVar8 + 0x2c0);
                                if (lVar9 != 0) {
                                  if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                                    FUN_028c272c();
                                  }
                                  ElephantSDK_Elephant__MapParams_2de354c(lVar9,lVar8);
                                }
                                uVar14 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                                ElephantSDK_ElephantRequest___ctor_2ddaa78
                                          (uVar14,*(undefined8 *)PTR_DAT_0608d648,lVar8);
                                lVar8 = *(long *)puVar1;
                                if (*(int *)(lVar8 + 0xe0) == 0) {
                                  FUN_028c272c();
                                  lVar8 = *(long *)puVar1;
                                }
                                if (**(long **)(lVar8 + 0xb8) != 0) {
                                  ElephantSDK_ElephantCore__AddToQueue_2de2ed4
                                            (**(long **)(lVar8 + 0xb8),uVar14);
                                  return;
                                }
                              }
                            }
                          }
LAB_02ee0684:
                    /* WARNING: Subroutine does not return */
                          FUN_028c284c();
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

