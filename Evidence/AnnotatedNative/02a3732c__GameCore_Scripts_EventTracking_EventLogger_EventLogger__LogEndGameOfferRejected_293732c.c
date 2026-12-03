/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogEndGameOfferRejected
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEndGameOfferRejected (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogEndGameOfferRejected
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEndGameOfferRejected
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEndGameOfferRejected_293732c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  uint uStack_44;
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646d9a6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06074068 /* "keep_playing_rejected > " */);
    FUN_028c25b8(PTR_DAT_06073ed0 /* "originalLevel" */);
    FUN_028c25b8(PTR_DAT_06074020 /* "offer_stage" */);
    FUN_028c25b8(PTR_DAT_06074038 /* "no_possible_move" */);
    FUN_028c25b8(PTR_DAT_06073ed8 /* "win_streak" */);
    FUN_028c25b8(PTR_DAT_06074070 /* "keep_playing_rejected" */);
    FUN_028c25b8(PTR_DAT_06074040 /* "fail_reason" */);
    FUN_028c25b8(PTR_DAT_06074078 /* "EndGameOfferRejected" */);
    FUN_028c25b8(PTR_DAT_06073e90 /* " - originalLevelId" */);
    FUN_028c25b8(PTR_DAT_06073ea0 /* " - " */);
    FUN_028c25b8(PTR_DAT_06073ef0 /* "level" */);
    FUN_028c25b8(PTR_DAT_06073ef8 /* "level_try_count" */);
    FUN_028c25b8(PTR_DAT_06073d40 /* "level_difficulty" */);
    FUN_028c25b8(PTR_DAT_06073f08 /* "remaining_level_percentage" */);
    bRam000000000646d9a6 = 1;
  }
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  uVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  lVar8 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                    (param_1);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  puVar2 = PTR_DAT_06073130;
  lVar9 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)puVar2;
  }
  uVar14 = **(undefined8 **)(lVar9 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar14,0);
  if ((uVar10 & 1) != 0) {
    lVar9 = ElephantSDK_Params__New_2dd9498(0);
    uVar14 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544();
    if (lVar9 == 0) goto LAB_02a37a30;
    ElephantSDK_Params__Set_2dd97e4(lVar9,*(undefined8 *)PTR_DAT_06073d40 /* "level_difficulty" */,uVar14,0);
    uVar14 = ElephantSDK_Params__Set_2dd97e4
                       (lVar9,*(undefined8 *)PTR_DAT_06074040 /* "fail_reason" */,*(undefined8 *)PTR_DAT_06074038 /* "no_possible_move" */,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPathInfo_2933b68
              (uVar14,lVar9);
    uVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelTryCount_2932848();
    ElephantSDK_Params__Set_2dd94e8(lVar9,*(undefined8 *)PTR_DAT_06073ef8 /* "level_try_count" */,uVar7,0);
    uVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_WinStreak_293295c();
    ElephantSDK_Params__Set_2dd94e8(lVar9,*(undefined8 *)PTR_DAT_06073ed8 /* "win_streak" */,uVar7,0);
    uVar14 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAndCollectAndWinMultiplier_2933dc8
                       (param_1,lVar9);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddClassicRaceMultiplier_2933e80
              (uVar14,lVar9);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPowerStep_2933f84
              (param_1,lVar9);
    fVar15 = (float)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_RemainingLevelPercentage_2932994
                              ();
    ElephantSDK_Params__Set_2ddc84c((double)fVar15,lVar9,*(undefined8 *)PTR_DAT_06073f08 /* "remaining_level_percentage" */,0);
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) goto LAB_02a37a30;
    ElephantSDK_Params__Set_2ddc84c
              ((double)*(int *)(**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) + 0x54),lVar9,
               *(undefined8 *)PTR_DAT_06074020 /* "offer_stage" */,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
              (param_1,lVar9);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06074070 /* "keep_playing_rejected" */,uVar5,lVar9,lVar8,0);
    plVar11 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,6);
    puVar2 = PTR_DAT_06074068 /* "keep_playing_rejected > " */;
    if (plVar11 == (long *)0x0) goto LAB_02a37a30;
    if (*(long *)PTR_DAT_06074068 /* "keep_playing_rejected > " */ == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = thunk_FUN_0287a254(*(long *)PTR_DAT_06074068 /* "keep_playing_rejected > " */,*(undefined8 *)(*plVar11 + 0x40));
      if (lVar12 == 0) goto LAB_02a37a24;
      lVar12 = *(long *)puVar2;
    }
    if ((int)plVar11[3] == 0) goto LAB_02a37a20;
    plVar11[4] = lVar12;
    thunk_FUN_028d9024();
    uStack_60 = CONCAT44(uStack_60._4_4_,uVar5);
    lVar12 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_60);
    if ((lVar12 != 0) &&
       (lVar13 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar11 + 0x40)), lVar13 == 0))
    goto LAB_02a37a24;
    if (*(uint *)(plVar11 + 3) < 2) goto LAB_02a37a20;
    plVar11[5] = lVar12;
    thunk_FUN_028d9024(plVar11 + 5,lVar12);
    puVar2 = PTR_DAT_06073ea0 /* " - " */;
    if (*(long *)PTR_DAT_06073ea0 /* " - " */ == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = thunk_FUN_0287a254(*(long *)PTR_DAT_06073ea0 /* " - " */,*(undefined8 *)(*plVar11 + 0x40));
      if (lVar12 == 0) goto LAB_02a37a24;
      lVar12 = *(long *)puVar2;
    }
    if (*(uint *)(plVar11 + 3) < 3) goto LAB_02a37a20;
    plVar11[6] = lVar12;
    thunk_FUN_028d9024();
    lVar12 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar11 + 0x40));
    if (lVar12 == 0) goto LAB_02a37a24;
    if (*(uint *)(plVar11 + 3) < 4) goto LAB_02a37a20;
    plVar11[7] = lVar9;
    thunk_FUN_028d9024(plVar11 + 7,lVar9);
    puVar2 = PTR_DAT_06073e90 /* " - originalLevelId" */;
    if (*(long *)PTR_DAT_06073e90 /* " - originalLevelId" */ == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = thunk_FUN_0287a254(*(long *)PTR_DAT_06073e90 /* " - originalLevelId" */,*(undefined8 *)(*plVar11 + 0x40));
      if (lVar9 == 0) goto LAB_02a37a24;
      lVar9 = *(long *)puVar2;
    }
    if (*(uint *)(plVar11 + 3) < 5) goto LAB_02a37a20;
    plVar11[8] = lVar9;
    thunk_FUN_028d9024();
    if ((lVar8 != 0) &&
       (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar11 + 0x40)), lVar9 == 0))
    goto LAB_02a37a24;
    if (*(uint *)(plVar11 + 3) < 6) goto LAB_02a37a20;
    plVar11[9] = lVar8;
    thunk_FUN_028d9024(plVar11 + 9,lVar8);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar14 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar11,0)
    ;
    if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
    }
    UnityEngine_Debug__Log_5835098(uVar14,0);
  }
  plVar11 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,2);
  puVar2 = PTR_DAT_06073c70;
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  puVar3 = PTR_DAT_06073ef0 /* "level" */;
  Firebase_Analytics_Parameter___ctor_2ecd94c
            (lVar8,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,(long)(int)uVar5,0);
  if (plVar11 == (long *)0x0) {
LAB_02a37a30:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar8 != 0) &&
     (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar11 + 0x40)), lVar9 == 0)) {
LAB_02a37a24:
    uVar14 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar14,0);
  }
  if ((int)plVar11[3] != 0) {
    plVar11[4] = lVar8;
    thunk_FUN_028d9024(plVar11 + 4,lVar8);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    puVar2 = PTR_DAT_06073ed0 /* "originalLevel" */;
    Firebase_Analytics_Parameter___ctor_2ecd94c(lVar8,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,(long)iVar6,0)
    ;
    if ((lVar8 != 0) &&
       (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar11 + 0x40)), lVar9 == 0))
    goto LAB_02a37a24;
    if (1 < *(uint *)(plVar11 + 3)) {
      plVar11[5] = lVar8;
      uVar14 = thunk_FUN_028d9024(plVar11 + 5,lVar8);
      puVar4 = PTR_DAT_06074078 /* "EndGameOfferRejected" */;
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                (uVar14,*(undefined8 *)PTR_DAT_06074078 /* "EndGameOfferRejected" */,plVar11);
      lVar8 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,2);
      puVar1 = PTR_DAT_0606e950;
      uStack_44 = uVar5;
      uVar14 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_44);
      uStack_60 = 0;
      uStack_58 = 0;
      _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                (&uStack_60,*(undefined8 *)puVar3,uVar14,0);
      if (lVar8 == 0) goto LAB_02a37a30;
      if (*(int *)(lVar8 + 0x18) != 0) {
        *(undefined8 *)(lVar8 + 0x28) = uStack_58;
        *(undefined8 *)(lVar8 + 0x20) = uStack_60;
        thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x20),0);
        iStack_64 = iVar6;
        uVar14 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_64);
        uStack_80 = 0;
        uStack_78 = 0;
        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                  (&uStack_80,*(undefined8 *)puVar2,uVar14,0);
        if (1 < *(uint *)(lVar8 + 0x18)) {
          *(undefined8 *)(lVar8 + 0x38) = uStack_78;
          *(undefined8 *)(lVar8 + 0x30) = uStack_80;
          thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x30),0);
          _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogProgressionEvent_29566dc
                    (*(undefined8 *)puVar4,lVar8,0);
          return;
        }
      }
    }
  }
LAB_02a37a20:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

