/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCollectAndWinKeepPlaying
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCollectAndWinKeepPlaying (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCollectAndWinKeepPlaying
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCollectAndWinKeepPlaying
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCollectAndWinKeepPlaying_293f44c
               (undefined8 param_1)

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
  long *plVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  undefined4 uStack_54;
  
  puVar3 = PTR_DAT_06073c58;
  if ((bRam000000000646d9f0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074450);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060744e0 /* "drive_in_cinema_id" */);
    FUN_028c25b8(PTR_DAT_060744e8 /* "streak_no" */);
    FUN_028c25b8(PTR_DAT_060744f0 /* "fail_no" */);
    FUN_028c25b8(PTR_DAT_060744f8 /* "start_date" */);
    FUN_028c25b8(PTR_DAT_06074500 /* "win_no" */);
    FUN_028c25b8(PTR_DAT_06074508 /* "remaining_time" */);
    FUN_028c25b8(PTR_DAT_06074510 /* "consecutive_win_count" */);
    FUN_028c25b8(PTR_DAT_06074520 /* "event_time" */);
    FUN_028c25b8(PTR_DAT_06073f48 /* "stage_no" */);
    FUN_028c25b8(PTR_DAT_06074548 /* "drive_in_cinema_keep_playing" */);
    FUN_028c25b8(PTR_DAT_06074530 /* "max_consecutive_win_count" */);
    bRam000000000646d9f0 = 1;
  }
  if (**(char **)(*(long *)puVar3 + 0xb8) != '\0') {
    return;
  }
  lVar8 = ElephantSDK_Params__New_2dd9498(0);
  lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc();
  if ((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) {
    uVar13 = *(undefined8 *)(*(long *)(lVar9 + 0x20) + 0x20);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
                      (uVar13,0);
    if (lVar8 != 0) {
      lVar8 = ElephantSDK_Params__Set_2ddc84c((double)lVar9,lVar8,*(undefined8 *)PTR_DAT_060744f8 /* "start_date" */,0)
      ;
      uVar13 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWinEventTime_293e334
                         ();
      if (lVar8 != 0) {
        lVar8 = ElephantSDK_Params__Set_2dd97e4(lVar8,*(undefined8 *)PTR_DAT_06074520 /* "event_time" */,uVar13,0);
        lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc()
        ;
        if (((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) && (lVar8 != 0)) {
          lVar8 = ElephantSDK_Params__Set_2dd94e8
                            (lVar8,*(undefined8 *)PTR_DAT_06073f48 /* "stage_no" */,
                             *(int *)(*(long *)(lVar9 + 0x20) + 0x50) + 1,0);
          lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                            ();
          if (((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) && (lVar8 != 0)) {
            lVar8 = ElephantSDK_Params__Set_2dd94e8
                              (lVar8,*(undefined8 *)PTR_DAT_060744f0 /* "fail_no" */,
                               *(undefined4 *)(*(long *)(lVar9 + 0x20) + 0x8c),0);
            lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                              ();
            if (((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) && (lVar8 != 0)) {
              lVar8 = ElephantSDK_Params__Set_2dd94e8
                                (lVar8,*(undefined8 *)PTR_DAT_06074500 /* "win_no" */,
                                 *(undefined4 *)(*(long *)(lVar9 + 0x20) + 0x88),0);
              lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                ();
              if (((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) && (lVar8 != 0)) {
                lVar8 = ElephantSDK_Params__Set_2dd94e8
                                  (lVar8,*(undefined8 *)PTR_DAT_06074530 /* "max_consecutive_win_count" */,
                                   *(undefined4 *)(*(long *)(lVar9 + 0x20) + 0x6c),0);
                lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                  ();
                if (((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) && (lVar8 != 0)) {
                  lVar8 = ElephantSDK_Params__Set_2dd94e8
                                    (lVar8,*(undefined8 *)PTR_DAT_06074510 /* "consecutive_win_count" */,
                                     *(undefined4 *)(*(long *)(lVar9 + 0x20) + 0x68),0);
                  lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                    ();
                  if (lVar9 != 0) {
                    lVar9 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo_2b05914
                                      (lVar9,0);
                    lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                       ();
                    if (((lVar10 != 0) &&
                        (lVar10 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakData_2b04378
                                            (lVar10,0), lVar10 != 0)) &&
                       ((lVar9 != 0 &&
                        (uVar6 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
                                           (lVar9,*(undefined4 *)(lVar10 + 0x10),0), lVar8 != 0))))
                    {
                      lVar8 = ElephantSDK_Params__Set_2dd94e8
                                        (lVar8,*(undefined8 *)PTR_DAT_060744e8 /* "streak_no" */,uVar6,0);
                      plVar11 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                                  ();
                      if ((plVar11 != (long *)0x0) &&
                         (fVar15 = (float)(**(code **)(*plVar11 + 0x2c8))
                                                    (plVar11,*(undefined8 *)(*plVar11 + 0x2d0)),
                         lVar8 != 0)) {
                        lVar8 = ElephantSDK_Params__Set_2ddc84c
                                          ((double)fVar15,lVar8,*(undefined8 *)PTR_DAT_06074508 /* "remaining_time" */,0);
                        lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                          ();
                        if ((lVar9 != 0) &&
                           ((*(long *)(lVar9 + 0x20) != 0 &&
                            (lVar9 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data__get_EventId_2b0881c
                                               (*(long *)(lVar9 + 0x20),0), lVar8 != 0)))) {
                          lVar8 = ElephantSDK_Params__Set_2ddc84c
                                            ((double)lVar9,lVar8,*(undefined8 *)PTR_DAT_060744e0 /* "drive_in_cinema_id" */,0);
                          puVar3 = PTR_DAT_06073130;
                          uVar13 = *(undefined8 *)PTR_DAT_06074548 /* "drive_in_cinema_keep_playing" */;
                          if ((bRam000000000646d9e8 & 1) == 0) {
                            FUN_028c25b8(PTR_DAT_06073130);
                            FUN_028c25b8(PTR_DAT_06072c18);
                            FUN_028c25b8(PTR_DAT_0606d8f8);
                            bRam000000000646d9e8 = 1;
                          }
                          puVar1 = PTR_DAT_0606d8f8;
                          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                                    (param_1,lVar8);
                          uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                                            ();
                          lVar9 = *(long *)puVar3;
                          if (*(int *)(lVar9 + 0xe0) == 0) {
                            FUN_028c272c(lVar9);
                            lVar9 = *(long *)puVar3;
                          }
                          uVar14 = **(undefined8 **)(lVar9 + 0xb8);
                          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                            FUN_028c272c();
                          }
                          uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar14,0);
                          puVar3 = PTR_DAT_06072c18;
                          if ((uVar7 & 1) == 0) {
                            return;
                          }
                          uVar14 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                                             (param_1);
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
                          puVar5 = PTR_DAT_0608d638 /* "EVENT" */;
                          puVar4 = PTR_DAT_0608d630 /* "Event: {0}, Level: {1}, Parameters: {2}" */;
                          puVar1 = PTR_DAT_06073130;
                          puVar3 = PTR_DAT_0606e950;
                          if ((bRam00000000064701dc & 1) == 0) {
                            FUN_028c25b8(PTR_DAT_0606d9b0);
                            FUN_028c25b8(PTR_DAT_06073130);
                            FUN_028c25b8(PTR_DAT_0608d640);
                            FUN_028c25b8(PTR_DAT_06072c18);
                            FUN_028c25b8(PTR_DAT_0606e950);
                            FUN_028c25b8(PTR_DAT_0606d8f8);
                            FUN_028c25b8(PTR_DAT_0608d630 /* "Event: {0}, Level: {1}, Parameters: {2}" */);
                            FUN_028c25b8(PTR_DAT_0608d530 /* "Elephant SDK isn't working correctly, make sure you put Elephant prefab into your first scene.." */);
                            FUN_028c25b8(PTR_DAT_0608d648 /* "https://newapi.rollic.gs/v3/event" */);
                            FUN_028c25b8(PTR_DAT_0608d638 /* "EVENT" */);
                            bRam00000000064701dc = 1;
                          }
                          puVar2 = PTR_DAT_0606d8f8;
                          uStack_54 = uVar6;
                          uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_54);
                          uVar12 = System_String__Format_4d38604
                                             (*(undefined8 *)puVar4,uVar13,uVar12,lVar8,0);
                          ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar12,0);
                          lVar9 = *(long *)puVar1;
                          if (*(int *)(lVar9 + 0xe0) == 0) {
                            FUN_028c272c();
                            lVar9 = *(long *)puVar1;
                          }
                          uVar12 = **(undefined8 **)(lVar9 + 0xb8);
                          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                            FUN_028c272c(*(long *)puVar2);
                          }
                          uVar7 = UnityEngine_Object__op_Equality_58695f4(uVar12,0,0);
                          puVar3 = PTR_DAT_0608d530 /* "Elephant SDK isn't working correctly, make sure you put Elephant prefab into your first scene.." */;
                          if ((uVar7 & 1) != 0) {
                            if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                              FUN_028c272c();
                            }
                            UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar3,0);
                            return;
                          }
                          lVar9 = ElephantSDK_EventData__CreateEventData_2ddab10();
                          if (lVar9 != 0) {
                            *(undefined8 *)(lVar9 + 0x110) = uVar13;
                            thunk_FUN_028d9024(lVar9 + 0x110,uVar13);
                            *(undefined4 *)(lVar9 + 0x118) = uVar6;
                            lVar10 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
                            if (lVar10 != 0) {
                              *(undefined4 *)(lVar9 + 0x130) = *(undefined4 *)(lVar10 + 0x10);
                              uVar7 = System_String__IsNullOrEmpty_4d38190(uVar14,0);
                              if ((uVar7 & 1) != 0) {
                                lVar10 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                                if ((lVar10 == 0) || (*(long *)(lVar10 + 0x20) == 0))
                                goto LAB_02ee0684;
                                uVar14 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x18);
                              }
                              *(undefined8 *)(lVar9 + 0x120) = uVar14;
                              thunk_FUN_028d9024(lVar9 + 0x120,uVar14);
                              *(undefined8 *)(lVar9 + 0x128) = 0;
                              lVar10 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
                              if (lVar10 != 0) {
                                uVar13 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8
                                                   (lVar10,0);
                                *(undefined8 *)(lVar9 + 0x2c0) = uVar13;
                                thunk_FUN_028d9024(lVar9 + 0x2c0);
                                if (lVar8 != 0) {
                                  if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                                    FUN_028c272c();
                                  }
                                  ElephantSDK_Elephant__MapParams_2de354c(lVar8,lVar9);
                                }
                                uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                                ElephantSDK_ElephantRequest___ctor_2ddaa78
                                          (uVar13,*(undefined8 *)PTR_DAT_0608d648 /* "https://newapi.rollic.gs/v3/event" */,lVar9);
                                lVar8 = *(long *)puVar1;
                                if (*(int *)(lVar8 + 0xe0) == 0) {
                                  FUN_028c272c();
                                  lVar8 = *(long *)puVar1;
                                }
                                if (**(long **)(lVar8 + 0xb8) != 0) {
                                  ElephantSDK_ElephantCore__AddToQueue_2de2ed4
                                            (**(long **)(lVar8 + 0xb8),uVar13);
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

