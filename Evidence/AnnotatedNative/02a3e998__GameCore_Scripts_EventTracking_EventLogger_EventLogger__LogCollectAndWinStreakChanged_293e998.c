/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCollectAndWinStreakChanged
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCollectAndWinStreakChanged (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t prevStreakMultiplier, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCollectAndWinStreakChanged
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCollectAndWinStreakChanged
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t prevStreakMultiplier,
   const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCollectAndWinStreakChanged_293e998
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_54;
  
  puVar3 = PTR_DAT_06073c58;
  if ((bRam000000000646d9eb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074450);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060744a0 /* "previous_multiplier" */);
    FUN_028c25b8(PTR_DAT_060744a8 /* "level_fail_count" */);
    FUN_028c25b8(PTR_DAT_060744b0 /* "drive_in_cinema_event_streak_changed" */);
    FUN_028c25b8(PTR_DAT_06074418 /* "step" */);
    FUN_028c25b8(PTR_DAT_06074460 /* "event_id" */);
    FUN_028c25b8(PTR_DAT_060744b8 /* "level_win_count" */);
    FUN_028c25b8(PTR_DAT_060744c0 /* "current_multiplier" */);
    bRam000000000646d9eb = 1;
  }
                    /* try { // try from 02a3ea40 to 02b3ea47 has its CatchHandler @ 02a3f26c */
  if (**(char **)(*(long *)puVar3 + 0xb8) != '\0') {
                    /* try { // try from 02a3ea48 to 02b3f277 has its CatchHandler @ 02a3dd1c */
    return;
  }
  lVar8 = ElephantSDK_Params__New_2dd9498(0);
  plVar9 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                             ();
  if ((plVar9 != (long *)0x0) &&
     (uVar10 = (**(code **)(*plVar9 + 600))(plVar9,*(undefined8 *)(*plVar9 + 0x260)), lVar8 != 0)) {
    lVar8 = ElephantSDK_Params__Set_2dd97e4(lVar8,*(undefined8 *)PTR_DAT_06074460 /* "event_id" */,uVar10,0);
    lVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc();
    if ((lVar11 != 0) && ((*(long *)(lVar11 + 0x20) != 0 && (lVar8 != 0)))) {
      lVar8 = ElephantSDK_Params__Set_2dd94e8
                        (lVar8,*(undefined8 *)PTR_DAT_06074418 /* "step" */,
                         *(int *)(*(long *)(lVar11 + 0x20) + 0x50) + 1,0);
      lVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc();
      if ((lVar11 != 0) && ((*(long *)(lVar11 + 0x20) != 0 && (lVar8 != 0)))) {
        lVar8 = ElephantSDK_Params__Set_2dd94e8
                          (lVar8,*(undefined8 *)PTR_DAT_060744b8 /* "level_win_count" */,
                           *(undefined4 *)(*(long *)(lVar11 + 0x20) + 0x88),0);
        lVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                           ();
        if ((lVar11 != 0) && ((*(long *)(lVar11 + 0x20) != 0 && (lVar8 != 0)))) {
          lVar8 = ElephantSDK_Params__Set_2dd94e8
                            (lVar8,*(undefined8 *)PTR_DAT_060744a8 /* "level_fail_count" */,
                             *(undefined4 *)(*(long *)(lVar11 + 0x20) + 0x8c),0);
          lVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                             ();
          if (lVar11 != 0) {
            lVar11 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo_2b05914
                               (lVar11,0);
            lVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                               ();
            if ((((lVar12 != 0) &&
                 (lVar12 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakData_2b04378
                                     (lVar12,0), lVar12 != 0)) && (lVar11 != 0)) &&
               ((uVar6 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
                                   (lVar11,*(undefined4 *)(lVar12 + 0x10),0), lVar8 != 0 &&
                (lVar8 = ElephantSDK_Params__Set_2dd94e8
                                   (lVar8,*(undefined8 *)PTR_DAT_060744c0 /* "current_multiplier" */,uVar6,0), lVar8 != 0)))) {
              lVar8 = ElephantSDK_Params__Set_2dd94e8
                                (lVar8,*(undefined8 *)PTR_DAT_060744a0 /* "previous_multiplier" */,param_2,0);
              puVar3 = PTR_DAT_06073130;
              uVar10 = *(undefined8 *)PTR_DAT_060744b0 /* "drive_in_cinema_event_streak_changed" */;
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
              lVar11 = *(long *)puVar3;
              if (*(int *)(lVar11 + 0xe0) == 0) {
                FUN_028c272c(lVar11);
                lVar11 = *(long *)puVar3;
              }
              uVar14 = **(undefined8 **)(lVar11 + 0xb8);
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
              uVar13 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_54);
              uVar13 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar10,uVar13,lVar8,0);
              ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar13,0);
              lVar11 = *(long *)puVar1;
              if (*(int *)(lVar11 + 0xe0) == 0) {
                FUN_028c272c();
                lVar11 = *(long *)puVar1;
              }
              uVar13 = **(undefined8 **)(lVar11 + 0xb8);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar2);
              }
              uVar7 = UnityEngine_Object__op_Equality_58695f4(uVar13,0,0);
              puVar3 = PTR_DAT_0608d530 /* "Elephant SDK isn't working correctly, make sure you put Elephant prefab into your first scene.." */;
              if ((uVar7 & 1) != 0) {
                if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar3,0);
                return;
              }
              lVar11 = ElephantSDK_EventData__CreateEventData_2ddab10();
              if (lVar11 != 0) {
                *(undefined8 *)(lVar11 + 0x110) = uVar10;
                thunk_FUN_028d9024(lVar11 + 0x110,uVar10);
                *(undefined4 *)(lVar11 + 0x118) = uVar6;
                lVar12 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
                if (lVar12 != 0) {
                  *(undefined4 *)(lVar11 + 0x130) = *(undefined4 *)(lVar12 + 0x10);
                  uVar7 = System_String__IsNullOrEmpty_4d38190(uVar14,0);
                  if ((uVar7 & 1) != 0) {
                    lVar12 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                    if ((lVar12 == 0) || (*(long *)(lVar12 + 0x20) == 0)) goto LAB_02ee0684;
                    uVar14 = *(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x18);
                  }
                  *(undefined8 *)(lVar11 + 0x120) = uVar14;
                  thunk_FUN_028d9024(lVar11 + 0x120,uVar14);
                  *(undefined8 *)(lVar11 + 0x128) = 0;
                  lVar12 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
                  if (lVar12 != 0) {
                    uVar10 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar12,0);
                    *(undefined8 *)(lVar11 + 0x2c0) = uVar10;
                    thunk_FUN_028d9024(lVar11 + 0x2c0);
                    if (lVar8 != 0) {
                      if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                        FUN_028c272c();
                      }
                      ElephantSDK_Elephant__MapParams_2de354c(lVar8,lVar11);
                    }
                    uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                    ElephantSDK_ElephantRequest___ctor_2ddaa78
                              (uVar10,*(undefined8 *)PTR_DAT_0608d648 /* "https://newapi.rollic.gs/v3/event" */,lVar11);
                    lVar8 = *(long *)puVar1;
                    if (*(int *)(lVar8 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar8 = *(long *)puVar1;
                    }
                    if (**(long **)(lVar8 + 0xb8) != 0) {
                      ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar8 + 0xb8),uVar10)
                      ;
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

