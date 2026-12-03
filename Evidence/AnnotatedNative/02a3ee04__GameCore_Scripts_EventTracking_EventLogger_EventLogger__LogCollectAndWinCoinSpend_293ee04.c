/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCollectAndWinCoinSpend
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCollectAndWinCoinSpend (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo_o changeInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCollectAndWinCoinSpend
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCollectAndWinCoinSpend
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this,
   _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo_o changeInfo, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCollectAndWinCoinSpend_293ee04
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646d9ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074450);
    FUN_028c25b8(PTR_DAT_06073e60);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060744e0 /* "drive_in_cinema_id" */);
    FUN_028c25b8(PTR_DAT_060744e8 /* "streak_no" */);
    FUN_028c25b8(PTR_DAT_060744f0 /* "fail_no" */);
    FUN_028c25b8(PTR_DAT_060744f8 /* "start_date" */);
    FUN_028c25b8(PTR_DAT_06074500 /* "win_no" */);
    FUN_028c25b8(PTR_DAT_06074508 /* "remaining_time" */);
    FUN_028c25b8(PTR_DAT_06074510 /* "consecutive_win_count" */);
    FUN_028c25b8(PTR_DAT_06074518 /* "drive_in_cinema_coin_spend" */);
    FUN_028c25b8(PTR_DAT_06074520 /* "event_time" */);
    FUN_028c25b8(PTR_DAT_06074528 /* "spend_source" */);
    FUN_028c25b8(PTR_DAT_06073f48 /* "stage_no" */);
    FUN_028c25b8(PTR_DAT_06074530 /* "max_consecutive_win_count" */);
    bRam000000000646d9ed = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  lVar3 = ElephantSDK_Params__New_2dd9498(0);
  lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc();
  if ((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) {
    uVar7 = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
                      (uVar7,0);
    if (lVar3 != 0) {
      lVar3 = ElephantSDK_Params__Set_2ddc84c((double)lVar4,lVar3,*(undefined8 *)PTR_DAT_060744f8 /* "start_date" */,0)
      ;
      uVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWinEventTime_293e334
                        ();
      if (lVar3 != 0) {
        lVar3 = ElephantSDK_Params__Set_2dd97e4(lVar3,*(undefined8 *)PTR_DAT_06074520 /* "event_time" */,uVar7,0);
        lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc()
        ;
        if (((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) && (lVar3 != 0)) {
          lVar3 = ElephantSDK_Params__Set_2dd94e8
                            (lVar3,*(undefined8 *)PTR_DAT_06073f48 /* "stage_no" */,
                             *(int *)(*(long *)(lVar4 + 0x20) + 0x50) + 1,0);
          lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                            ();
          if (((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) && (lVar3 != 0)) {
            lVar3 = ElephantSDK_Params__Set_2dd94e8
                              (lVar3,*(undefined8 *)PTR_DAT_060744f0 /* "fail_no" */,
                               *(undefined4 *)(*(long *)(lVar4 + 0x20) + 0x8c),0);
            lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                              ();
            if (((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) && (lVar3 != 0)) {
              lVar3 = ElephantSDK_Params__Set_2dd94e8
                                (lVar3,*(undefined8 *)PTR_DAT_06074500 /* "win_no" */,
                                 *(undefined4 *)(*(long *)(lVar4 + 0x20) + 0x88),0);
              lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                ();
              if (lVar4 != 0) {
                lVar4 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo_2b05914
                                  (lVar4,0);
                lVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                  ();
                if ((((lVar5 != 0) &&
                     (lVar5 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakData_2b04378
                                        (lVar5,0), lVar5 != 0)) && (lVar4 != 0)) &&
                   (uVar2 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
                                      (lVar4,*(undefined4 *)(lVar5 + 0x10),0), lVar3 != 0)) {
                  lVar3 = ElephantSDK_Params__Set_2dd94e8
                                    (lVar3,*(undefined8 *)PTR_DAT_060744e8 /* "streak_no" */,uVar2,0);
                  lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                    ();
                  if (((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) && (lVar3 != 0)) {
                    lVar3 = ElephantSDK_Params__Set_2dd94e8
                                      (lVar3,*(undefined8 *)PTR_DAT_06074530 /* "max_consecutive_win_count" */,
                                       *(undefined4 *)(*(long *)(lVar4 + 0x20) + 0x6c),0);
                    lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                      ();
                    if (((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) && (lVar3 != 0)) {
                      lVar3 = ElephantSDK_Params__Set_2dd94e8
                                        (lVar3,*(undefined8 *)PTR_DAT_06074510 /* "consecutive_win_count" */,
                                         *(undefined4 *)(*(long *)(lVar4 + 0x20) + 0x68),0);
                      plVar6 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                                 ();
                      if ((plVar6 != (long *)0x0) &&
                         (fVar8 = (float)(**(code **)(*plVar6 + 0x2c8))
                                                   (plVar6,*(undefined8 *)(*plVar6 + 0x2d0)),
                         lVar3 != 0)) {
                        lVar3 = ElephantSDK_Params__Set_2ddc84c
                                          ((double)fVar8,lVar3,*(undefined8 *)PTR_DAT_06074508 /* "remaining_time" */,0);
                        uStack_48 = *(undefined8 *)PTR_DAT_06073e60;
                        uStack_40 = 0xffffffffffffffff;
                        uStack_38 = *(undefined4 *)(param_2 + 0x24);
                        uVar7 = System_Enum__ToString_4ee9418(&uStack_48,0);
                        if (lVar3 != 0) {
                          lVar3 = ElephantSDK_Params__Set_2dd97e4
                                            (lVar3,*(undefined8 *)PTR_DAT_06074528 /* "spend_source" */,uVar7,0);
                          lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                            ();
                          if (((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) &&
                             (lVar4 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data__get_EventId_2b0881c
                                                (*(long *)(lVar4 + 0x20),0), lVar3 != 0)) {
                            uVar7 = ElephantSDK_Params__Set_2ddc84c
                                              ((double)lVar4,lVar3,*(undefined8 *)PTR_DAT_060744e0 /* "drive_in_cinema_id" */,0
                                              );
                            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCollectAndWinEvent_293e510
                                      (param_1,*(undefined8 *)PTR_DAT_06074518 /* "drive_in_cinema_coin_spend" */,uVar7);
                            return;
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

