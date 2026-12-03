/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogEndGameOfferPurchased
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEndGameOfferPurchased (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogEndGameOfferPurchased
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEndGameOfferPurchased
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t source, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEndGameOfferPurchased_2936784
               (undefined8 param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  float fStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  int iStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  uint uStack_54;
  
  puVar4 = PTR_DAT_06073c58;
  if ((bRam000000000646d9a4 & 1) == 0) {
                    /* try { // try from 02a367c0 to 02b367c7 has its CatchHandler @ 02a37b54 */
    FUN_028c25b8(PTR_DAT_06073130);
                    /* try { // try from 02a367c8 to 02b37b5b has its CatchHandler @ 02a35b8c */
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06074010);
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06073fc0 /* "rewarded" */);
    FUN_028c25b8(PTR_DAT_06073ed0 /* "originalLevel" */);
    FUN_028c25b8(PTR_DAT_06074018 /* "EndGameOfferPurchased" */);
    FUN_028c25b8(PTR_DAT_06074020 /* "offer_stage" */);
    FUN_028c25b8(PTR_DAT_06074028 /* "keep_playing_reason" */);
    FUN_028c25b8(PTR_DAT_06074030 /* "levelRemainingRatio" */);
    FUN_028c25b8(PTR_DAT_06074038 /* "no_possible_move" */);
    FUN_028c25b8(PTR_DAT_06073ed8 /* "win_streak" */);
    FUN_028c25b8(PTR_DAT_06074040 /* "fail_reason" */);
    FUN_028c25b8(PTR_DAT_06074048 /* "iap" */);
    FUN_028c25b8(PTR_DAT_06074050 /* "keep_playing_purchased" */);
    FUN_028c25b8(PTR_DAT_06073d98 /* "coin" */);
    FUN_028c25b8(PTR_DAT_06073ef0 /* "level" */);
    FUN_028c25b8(PTR_DAT_06073ef8 /* "level_try_count" */);
    FUN_028c25b8(PTR_DAT_06073f88 /* "grant_type" */);
    FUN_028c25b8(PTR_DAT_06073d40 /* "level_difficulty" */);
    FUN_028c25b8(PTR_DAT_06073f08 /* "remaining_level_percentage" */);
    bRam000000000646d9a4 = 1;
  }
  if (**(char **)(*(long *)puVar4 + 0xb8) != '\0') {
    return;
  }
  uVar8 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                     (param_1);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  if (((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
      (lVar15 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar15 == 0)) ||
     (lVar15 = *(long *)(lVar15 + 0x40), lVar15 == 0)) goto LAB_02a36e40;
  fVar18 = (float)_GameCore_Scripts_Controllers_LevelController__get_LevelRemainingRatio_2962580
                            (lVar15,0);
  puVar4 = PTR_DAT_06073130;
  puVar1 = (undefined8 *)PTR_DAT_06073fc0 /* "rewarded" */;
  if (param_2 != 3) {
    puVar1 = (undefined8 *)PTR_DAT_06074048 /* "iap" */;
  }
  lVar15 = *(long *)PTR_DAT_06073130;
  puVar2 = (undefined8 *)PTR_DAT_06073d98 /* "coin" */;
  if (param_2 != 0) {
    puVar2 = puVar1;
  }
  uVar17 = *puVar2;
  if (*(int *)(lVar15 + 0xe0) == 0) {
    FUN_028c272c();
    lVar15 = *(long *)puVar4;
  }
  uVar16 = **(undefined8 **)(lVar15 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar12 = UnityEngine_Object__op_Implicit_586c418(uVar16,0);
  if ((uVar12 & 1) != 0) {
    lVar15 = ElephantSDK_Params__New_2dd9498(0);
    uVar16 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544();
    if (lVar15 == 0) goto LAB_02a36e40;
    ElephantSDK_Params__Set_2dd97e4(lVar15,*(undefined8 *)PTR_DAT_06073d40 /* "level_difficulty" */,uVar16,0);
    uVar16 = ElephantSDK_Params__Set_2dd97e4
                       (lVar15,*(undefined8 *)PTR_DAT_06074040 /* "fail_reason" */,*(undefined8 *)PTR_DAT_06074038 /* "no_possible_move" */,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPathInfo_2933b68
              (uVar16,lVar15);
    lVar13 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                       (*(undefined8 *)PTR_DAT_06070fe8);
    if ((lVar13 == 0) ||
       (lVar13 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                           (lVar13,*(undefined8 *)PTR_DAT_06074010), lVar13 == 0))
    goto LAB_02a36e40;
    ElephantSDK_Params__Set_2dd97e4
              (lVar15,*(undefined8 *)PTR_DAT_06074028 /* "keep_playing_reason" */,*(undefined8 *)(lVar13 + 0xd0),0);
    ElephantSDK_Params__Set_2dd97e4(lVar15,*(undefined8 *)PTR_DAT_06073f88 /* "grant_type" */,uVar17,0);
    uVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelTryCount_2932848();
    ElephantSDK_Params__Set_2dd94e8(lVar15,*(undefined8 *)PTR_DAT_06073ef8 /* "level_try_count" */,uVar10,0);
    uVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_WinStreak_293295c();
    ElephantSDK_Params__Set_2dd94e8(lVar15,*(undefined8 *)PTR_DAT_06073ed8 /* "win_streak" */,uVar10,0);
    uVar17 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAndCollectAndWinMultiplier_2933dc8
                       (param_1,lVar15);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddClassicRaceMultiplier_2933e80
              (uVar17,lVar15);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPowerStep_2933f84
              (param_1,lVar15);
    fVar19 = (float)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_RemainingLevelPercentage_2932994
                              ();
    ElephantSDK_Params__Set_2ddc84c((double)fVar19,lVar15,*(undefined8 *)PTR_DAT_06073f08 /* "remaining_level_percentage" */,0);
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) goto LAB_02a36e40;
    ElephantSDK_Params__Set_2ddc84c
              ((double)*(int *)(**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) + 0x54),lVar15,
               *(undefined8 *)PTR_DAT_06074020 /* "offer_stage" */,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
              (param_1,lVar15);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06074050 /* "keep_playing_purchased" */,uVar8,lVar15,uVar11,0);
  }
  plVar14 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,3);
  puVar4 = PTR_DAT_06073c70;
  lVar15 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  puVar6 = PTR_DAT_06073ef0 /* "level" */;
  Firebase_Analytics_Parameter___ctor_2ecd94c
            (lVar15,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,(long)(int)uVar8,0);
  if (plVar14 == (long *)0x0) {
LAB_02a36e40:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar15 != 0) &&
     (lVar13 = thunk_FUN_0287a254(lVar15,*(undefined8 *)(*plVar14 + 0x40)), lVar13 == 0)) {
LAB_02a36e48:
    uVar11 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar11,0);
  }
  if ((int)plVar14[3] != 0) {
    plVar14[4] = lVar15;
    thunk_FUN_028d9024(plVar14 + 4,lVar15);
    lVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
    puVar5 = PTR_DAT_06073ed0 /* "originalLevel" */;
    Firebase_Analytics_Parameter___ctor_2ecd94c
              (lVar15,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,(long)iVar9,0);
    if ((lVar15 != 0) &&
       (lVar13 = thunk_FUN_0287a254(lVar15,*(undefined8 *)(*plVar14 + 0x40)), lVar13 == 0))
    goto LAB_02a36e48;
    if (1 < *(uint *)(plVar14 + 3)) {
      plVar14[5] = lVar15;
      thunk_FUN_028d9024(plVar14 + 5,lVar15);
      lVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
      puVar4 = PTR_DAT_06074030 /* "levelRemainingRatio" */;
      Firebase_Analytics_Parameter___ctor_2ecd9e0
                ((double)fVar18,lVar15,*(undefined8 *)PTR_DAT_06074030 /* "levelRemainingRatio" */,0);
      if ((lVar15 != 0) &&
         (lVar13 = thunk_FUN_0287a254(lVar15,*(undefined8 *)(*plVar14 + 0x40)), lVar13 == 0))
      goto LAB_02a36e48;
      if (2 < *(uint *)(plVar14 + 3)) {
        plVar14[6] = lVar15;
        uVar11 = thunk_FUN_028d9024(plVar14 + 6,lVar15);
        puVar7 = PTR_DAT_06074018 /* "EndGameOfferPurchased" */;
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                  (uVar11,*(undefined8 *)PTR_DAT_06074018 /* "EndGameOfferPurchased" */,plVar14);
        lVar15 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,3);
        puVar3 = PTR_DAT_0606e950;
        uStack_54 = uVar8;
        uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_54);
        uStack_70 = 0;
        uStack_68 = 0;
        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                  (&uStack_70,*(undefined8 *)puVar6,uVar11,0);
        if (lVar15 == 0) goto LAB_02a36e40;
        if (*(int *)(lVar15 + 0x18) != 0) {
          *(undefined8 *)(lVar15 + 0x28) = uStack_68;
          *(undefined8 *)(lVar15 + 0x20) = uStack_70;
          thunk_FUN_028d9024((undefined8 *)(lVar15 + 0x20),0);
          iStack_74 = iVar9;
          uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&iStack_74);
          uStack_90 = 0;
          uStack_88 = 0;
          _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                    (&uStack_90,*(undefined8 *)puVar5,uVar11,0);
          if (1 < *(uint *)(lVar15 + 0x18)) {
            *(undefined8 *)(lVar15 + 0x38) = uStack_88;
            *(undefined8 *)(lVar15 + 0x30) = uStack_90;
            thunk_FUN_028d9024((undefined8 *)(lVar15 + 0x30),0);
            fStack_94 = fVar18;
            uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e960,&fStack_94);
            uStack_b0 = 0;
            uStack_a8 = 0;
            _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                      (&uStack_b0,*(undefined8 *)puVar4,uVar11,0);
            if (2 < *(uint *)(lVar15 + 0x18)) {
              *(undefined8 *)(lVar15 + 0x48) = uStack_a8;
              *(undefined8 *)(lVar15 + 0x40) = uStack_b0;
              thunk_FUN_028d9024((undefined8 *)(lVar15 + 0x40),0);
              _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogProgressionEvent_29566dc
                        (*(undefined8 *)puVar7,lVar15,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

