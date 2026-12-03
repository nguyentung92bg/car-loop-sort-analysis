/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogLevelFailed
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelFailed (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t reason, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogLevelFailed
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelFailed
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t reason, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelFailed_293aefc
               (undefined8 param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  float fStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int iStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_68;
  uint uStack_64;
  
  puVar3 = PTR_DAT_06073c58;
  if ((bRam000000000646d9c6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
                    /* try { // try from 02a3af64 to 02b3af6f has its CatchHandler @ 02a3b144 */
    FUN_028c25b8(PTR_DAT_060741f8);
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_0606e950);
                    /* try { // try from 02a3af80 to 02b3af87 has its CatchHandler @ 02a3b140 */
                    /* try { // try from 02a3af88 to 02b3b16f has its CatchHandler @ 02a3ac1c */
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06073ed0 /* "originalLevel" */);
    FUN_028c25b8(PTR_DAT_06074030 /* "levelRemainingRatio" */);
    FUN_028c25b8(PTR_DAT_06074038 /* "no_possible_move" */);
    FUN_028c25b8(PTR_DAT_06074200 /* "failCount" */);
    FUN_028c25b8(PTR_DAT_06073ed8 /* "win_streak" */);
    FUN_028c25b8(PTR_DAT_06074040 /* "fail_reason" */);
    FUN_028c25b8(PTR_DAT_060741b0 /* "winStreak" */);
    FUN_028c25b8(PTR_DAT_06073d98 /* "coin" */);
    FUN_028c25b8(PTR_DAT_06074208 /* "LevelFailed" */);
    FUN_028c25b8(PTR_DAT_06073ef0 /* "level" */);
    FUN_028c25b8(PTR_DAT_06073ef8 /* "level_try_count" */);
    FUN_028c25b8(PTR_DAT_060741c8 /* "level_retry" */);
    FUN_028c25b8(PTR_DAT_06073d40 /* "level_difficulty" */);
    FUN_028c25b8(PTR_DAT_06073f08 /* "remaining_level_percentage" */);
    FUN_028c25b8(PTR_DAT_060741d0 /* "go_home" */);
    FUN_028c25b8(PTR_DAT_060741c0 /* "life" */);
    FUN_028c25b8(PTR_DAT_06074210 /* "failReason" */);
    bRam000000000646d9c6 = 1;
  }
  if (**(char **)(*(long *)puVar3 + 0xb8) != '\0') {
    return;
  }
  uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                     (param_1);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  if (((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) &&
      (lVar16 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar16 != 0)) &&
     (lVar16 = *(long *)(lVar16 + 0x40), lVar16 != 0)) {
    fVar19 = (float)_GameCore_Scripts_Controllers_LevelController__get_LevelRemainingRatio_2962580
                              (lVar16,0);
    lVar16 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
    if (lVar16 == 0) {
                    /* catch() { ... } // from try @ 02a3af64 with catch @ 02a3b144 */
      lVar16 = 0;
    }
    else {
      lVar16 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
      if (lVar16 == 0) goto LAB_02a3b840;
      iVar8 = _GameCore_Scripts_Data_PlayerContentData__GetStat_296120c(lVar16,2,0);
      lVar16 = (long)iVar8;
                    /* catch() { ... } // from try @ 02a3af80 with catch @ 02a3b140 */
    }
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
      iVar8 = *(int *)(**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) + 0x4c);
      uStack_98 = 0;
      uStack_90 = 0;
      _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_98,0,0,0);
      if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
        FUN_028c272c();
      }
      iVar9 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                        (uStack_98,uStack_90,0);
      uStack_80 = 0;
      uStack_78 = 0;
      _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_80,1,0,0);
      iVar10 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                         (uStack_80,uStack_78,0);
      puVar3 = PTR_DAT_06073130;
      lVar17 = *(long *)PTR_DAT_06073130;
      if (*(int *)(lVar17 + 0xe0) == 0) {
        FUN_028c272c(lVar17);
        lVar17 = *(long *)puVar3;
      }
      uVar18 = **(undefined8 **)(lVar17 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar13 = UnityEngine_Object__op_Implicit_586c418(uVar18,0);
      if ((uVar13 & 1) != 0) {
        lVar17 = ElephantSDK_Params__New_2dd9498(0);
        uVar18 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544
                           ();
        if (lVar17 == 0) goto LAB_02a3b840;
        ElephantSDK_Params__Set_2dd97e4(lVar17,*(undefined8 *)PTR_DAT_06073d40 /* "level_difficulty" */,uVar18,0);
        puVar1 = (undefined8 *)PTR_DAT_060741c8 /* "level_retry" */;
        if (param_2 != 3) {
          puVar1 = (undefined8 *)PTR_DAT_06074038 /* "no_possible_move" */;
        }
        puVar2 = (undefined8 *)PTR_DAT_060741d0 /* "go_home" */;
        if (param_2 != 2) {
          puVar2 = puVar1;
        }
        uVar18 = ElephantSDK_Params__Set_2dd97e4(lVar17,*(undefined8 *)PTR_DAT_06074040 /* "fail_reason" */,*puVar2,0);
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPathInfo_2933b68
                  (uVar18,lVar17);
        if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar11 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelTryCount_292a578
                           (0);
        ElephantSDK_Params__Set_2dd94e8(lVar17,*(undefined8 *)PTR_DAT_06073ef8 /* "level_try_count" */,uVar11,0);
        uVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_WinStreak_293295c();
        ElephantSDK_Params__Set_2dd94e8(lVar17,*(undefined8 *)PTR_DAT_06073ed8 /* "win_streak" */,uVar11,0);
        uVar18 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAndCollectAndWinMultiplier_2933dc8
                           (param_1,lVar17);
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddClassicRaceMultiplier_2933e80
                  (uVar18,lVar17);
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPowerStep_2933f84
                  (param_1,lVar17);
        fVar20 = (float)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_RemainingLevelPercentage_2932994
                                  ();
        ElephantSDK_Params__Set_2ddc84c((double)fVar20,lVar17,*(undefined8 *)PTR_DAT_06073f08 /* "remaining_level_percentage" */,0);
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                  (param_1,lVar17);
        if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
          FUN_028c272c();
        }
        ElephantSDK_Elephant__LevelFailed_2de0bd0(uVar6,uVar12,lVar17,0);
      }
      plVar14 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,8);
      puVar3 = PTR_DAT_06073c70;
      lVar17 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
      Firebase_Analytics_Parameter___ctor_2ecd94c
                (lVar17,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,(long)(int)uVar6,0);
      if (plVar14 != (long *)0x0) {
        if ((lVar17 != 0) &&
           (lVar15 = thunk_FUN_0287a254(lVar17,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0)) {
LAB_02a3b844:
          uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar12,0);
        }
        if ((int)plVar14[3] != 0) {
          plVar14[4] = lVar17;
          thunk_FUN_028d9024(plVar14 + 4,lVar17);
          lVar17 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
          Firebase_Analytics_Parameter___ctor_2ecd94c
                    (lVar17,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,(long)iVar7,0);
          if ((lVar17 != 0) &&
             (lVar15 = thunk_FUN_0287a254(lVar17,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0))
          goto LAB_02a3b844;
          if (1 < *(uint *)(plVar14 + 3)) {
            plVar14[5] = lVar17;
            thunk_FUN_028d9024(plVar14 + 5,lVar17);
            uStack_98 = *(undefined8 *)PTR_DAT_060741f8;
            uStack_90 = 0xffffffffffffffff;
            iStack_88 = param_2;
            uVar12 = System_Enum__ToString_4ee9418(&uStack_98,0);
            lVar17 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
            Firebase_Analytics_Parameter___ctor_2ecd908
                      (lVar17,*(undefined8 *)PTR_DAT_06074210 /* "failReason" */,uVar12,0);
            if ((lVar17 != 0) &&
               (lVar15 = thunk_FUN_0287a254(lVar17,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0))
            goto LAB_02a3b844;
            if (2 < *(uint *)(plVar14 + 3)) {
              plVar14[6] = lVar17;
              thunk_FUN_028d9024(plVar14 + 6,lVar17);
              lVar17 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
              puVar4 = PTR_DAT_06074030 /* "levelRemainingRatio" */;
              Firebase_Analytics_Parameter___ctor_2ecd9e0
                        ((double)fVar19,lVar17,*(undefined8 *)PTR_DAT_06074030 /* "levelRemainingRatio" */,0);
              if ((lVar17 != 0) &&
                 (lVar15 = thunk_FUN_0287a254(lVar17,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0)
                 ) goto LAB_02a3b844;
              if (3 < *(uint *)(plVar14 + 3)) {
                plVar14[7] = lVar17;
                thunk_FUN_028d9024(plVar14 + 7,lVar17);
                lVar17 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                Firebase_Analytics_Parameter___ctor_2ecd94c
                          (lVar17,*(undefined8 *)PTR_DAT_06073d98 /* "coin" */,(long)iVar9,0);
                if ((lVar17 != 0) &&
                   (lVar15 = thunk_FUN_0287a254(lVar17,*(undefined8 *)(*plVar14 + 0x40)),
                   lVar15 == 0)) goto LAB_02a3b844;
                if (4 < *(uint *)(plVar14 + 3)) {
                  plVar14[8] = lVar17;
                  thunk_FUN_028d9024(plVar14 + 8,lVar17);
                  lVar17 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                  Firebase_Analytics_Parameter___ctor_2ecd94c
                            (lVar17,*(undefined8 *)PTR_DAT_060741c0 /* "life" */,(long)iVar10,0);
                  if ((lVar17 != 0) &&
                     (lVar15 = thunk_FUN_0287a254(lVar17,*(undefined8 *)(*plVar14 + 0x40)),
                     lVar15 == 0)) goto LAB_02a3b844;
                  if (5 < *(uint *)(plVar14 + 3)) {
                    plVar14[9] = lVar17;
                    thunk_FUN_028d9024(plVar14 + 9,lVar17);
                    lVar17 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    Firebase_Analytics_Parameter___ctor_2ecd94c
                              (lVar17,*(undefined8 *)PTR_DAT_060741b0 /* "winStreak" */,lVar16,0);
                    if ((lVar17 != 0) &&
                       (lVar16 = thunk_FUN_0287a254(lVar17,*(undefined8 *)(*plVar14 + 0x40)),
                       lVar16 == 0)) goto LAB_02a3b844;
                    if (6 < *(uint *)(plVar14 + 3)) {
                      plVar14[10] = lVar17;
                      thunk_FUN_028d9024(plVar14 + 10,lVar17);
                      lVar16 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                      Firebase_Analytics_Parameter___ctor_2ecd94c
                                (lVar16,*(undefined8 *)PTR_DAT_06074200 /* "failCount" */,(long)(iVar8 + -1),0);
                      if ((lVar16 != 0) &&
                         (lVar17 = thunk_FUN_0287a254(lVar16,*(undefined8 *)(*plVar14 + 0x40)),
                         lVar17 == 0)) goto LAB_02a3b844;
                      if (7 < *(uint *)(plVar14 + 3)) {
                        plVar14[0xb] = lVar16;
                        uVar12 = thunk_FUN_028d9024(plVar14 + 0xb,lVar16);
                        puVar5 = PTR_DAT_06074208 /* "LevelFailed" */;
                        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                                  (uVar12,*(undefined8 *)PTR_DAT_06074208 /* "LevelFailed" */,plVar14);
                        lVar16 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,4);
                        puVar3 = PTR_DAT_0606e950;
                        uStack_64 = uVar6;
                        uVar12 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_64);
                        uStack_80 = 0;
                        uStack_78 = 0;
                        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                  (&uStack_80,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,uVar12,0);
                        if (lVar16 == 0) goto LAB_02a3b840;
                        if (*(int *)(lVar16 + 0x18) != 0) {
                          *(undefined8 *)(lVar16 + 0x28) = uStack_78;
                          *(undefined8 *)(lVar16 + 0x20) = uStack_80;
                          thunk_FUN_028d9024((undefined8 *)(lVar16 + 0x20),0);
                          iStack_68 = iVar7;
                          uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&iStack_68);
                          uStack_b0 = 0;
                          uStack_a8 = 0;
                          _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                    (&uStack_b0,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,uVar12,0);
                          if (1 < *(uint *)(lVar16 + 0x18)) {
                            *(undefined8 *)(lVar16 + 0x38) = uStack_a8;
                            *(undefined8 *)(lVar16 + 0x30) = uStack_b0;
                            thunk_FUN_028d9024((undefined8 *)(lVar16 + 0x30),0);
                            iStack_b4 = param_2;
                            uVar12 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060741f8,&iStack_b4);
                            uStack_d0 = 0;
                            uStack_c8 = 0;
                            _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                      (&uStack_d0,*(undefined8 *)PTR_DAT_06074210 /* "failReason" */,uVar12,0);
                            if (2 < *(uint *)(lVar16 + 0x18)) {
                              *(undefined8 *)(lVar16 + 0x48) = uStack_c8;
                              *(undefined8 *)(lVar16 + 0x40) = uStack_d0;
                              thunk_FUN_028d9024((undefined8 *)(lVar16 + 0x40),0);
                              fStack_d4 = fVar19;
                              uVar12 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e960,&fStack_d4
                                                         );
                              uStack_f0 = 0;
                              uStack_e8 = 0;
                              _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                        (&uStack_f0,*(undefined8 *)puVar4,uVar12,0);
                              if (3 < *(uint *)(lVar16 + 0x18)) {
                                *(undefined8 *)(lVar16 + 0x58) = uStack_e8;
                                *(undefined8 *)(lVar16 + 0x50) = uStack_f0;
                                thunk_FUN_028d9024((undefined8 *)(lVar16 + 0x50),0);
                                _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogProgressionEvent_29566dc
                                          (*(undefined8 *)puVar5,lVar16,0);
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
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
    }
  }
LAB_02a3b840:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

