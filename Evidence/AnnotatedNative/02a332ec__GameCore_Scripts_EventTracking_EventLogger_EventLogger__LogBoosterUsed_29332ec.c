/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogBoosterUsed
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogBoosterUsed (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogBoosterUsed
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogBoosterUsed
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t type, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogBoosterUsed_29332ec
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  undefined8 uVar17;
  float fVar18;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int iStack_68;
  uint uStack_64;
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646d99d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06073d90);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_06073ed0 /* "originalLevel" */);
    FUN_028c25b8(PTR_DAT_06073ed8 /* "win_streak" */);
    FUN_028c25b8(PTR_DAT_06073ee0 /* "BoosterUsed" */);
    FUN_028c25b8(PTR_DAT_06073ee8 /* "booster_type" */);
    FUN_028c25b8(PTR_DAT_06073ef0 /* "level" */);
    FUN_028c25b8(PTR_DAT_06073ef8 /* "level_try_count" */);
    FUN_028c25b8(PTR_DAT_06073f00 /* "booster_used" */);
    FUN_028c25b8(PTR_DAT_06073d40 /* "level_difficulty" */);
    FUN_028c25b8(PTR_DAT_06073f08 /* "remaining_level_percentage" */);
    bRam000000000646d99d = 1;
  }
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  uVar8 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                     (param_1);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  puVar2 = PTR_DAT_06073130;
  lVar13 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar13 + 0xe0) == 0) {
    FUN_028c272c();
    lVar13 = *(long *)puVar2;
  }
  uVar17 = **(undefined8 **)(lVar13 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar14 = UnityEngine_Object__op_Implicit_586c418(uVar17,0);
  if ((uVar14 & 1) != 0) {
    lVar13 = ElephantSDK_Params__New_2dd9498(0);
    uVar17 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544();
    if (lVar13 == 0) goto LAB_02a33b64;
    ElephantSDK_Params__Set_2dd97e4(lVar13,*(undefined8 *)PTR_DAT_06073d40 /* "level_difficulty" */,uVar17,0);
    uStack_88 = *(undefined8 *)PTR_DAT_06073d90;
    uStack_80 = 0xffffffffffffffff;
    uStack_78 = param_2;
    uVar17 = System_Enum__ToString_4ee9418(&uStack_88,0);
    uVar17 = ElephantSDK_Params__Set_2dd97e4(lVar13,*(undefined8 *)PTR_DAT_06073ee8 /* "booster_type" */,uVar17,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPathInfo_2933b68
              (uVar17,lVar13);
    uVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelTryCount_2932848();
    ElephantSDK_Params__Set_2dd94e8(lVar13,*(undefined8 *)PTR_DAT_06073ef8 /* "level_try_count" */,uVar10,0);
    uVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_WinStreak_293295c();
    ElephantSDK_Params__Set_2dd94e8(lVar13,*(undefined8 *)PTR_DAT_06073ed8 /* "win_streak" */,uVar10,0);
    uVar17 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAndCollectAndWinMultiplier_2933dc8
                       (param_1,lVar13);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddClassicRaceMultiplier_2933e80
              (uVar17,lVar13);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPowerStep_2933f84
              (param_1,lVar13);
    fVar18 = (float)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_RemainingLevelPercentage_2932994
                              ();
    ElephantSDK_Params__Set_2ddc84c((double)fVar18,lVar13,*(undefined8 *)PTR_DAT_06073f08 /* "remaining_level_percentage" */,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
              (param_1,lVar13);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06073f00 /* "booster_used" */,uVar8,lVar13,uVar12,0);
  }
  plVar15 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,7);
  puVar2 = PTR_DAT_06073c70;
  lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  puVar6 = PTR_DAT_06073ef0 /* "level" */;
  Firebase_Analytics_Parameter___ctor_2ecd94c
            (lVar13,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,(long)(int)uVar8,0);
  if (plVar15 == (long *)0x0) {
LAB_02a33b64:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar13 != 0) &&
     (lVar16 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0)) {
LAB_02a33b58:
    uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar12,0);
  }
  if ((int)plVar15[3] != 0) {
    plVar15[4] = lVar13;
    thunk_FUN_028d9024(plVar15 + 4,lVar13);
    lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    puVar3 = PTR_DAT_06073ed0 /* "originalLevel" */;
    Firebase_Analytics_Parameter___ctor_2ecd94c
              (lVar13,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,(long)iVar9,0);
    if ((lVar13 != 0) &&
       (lVar16 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0))
    goto LAB_02a33b58;
    if (1 < *(uint *)(plVar15 + 3)) {
      plVar15[5] = lVar13;
      thunk_FUN_028d9024(plVar15 + 5,lVar13);
      uStack_88 = *(undefined8 *)PTR_DAT_06073d90;
      uStack_80 = 0xffffffffffffffff;
      uStack_78 = param_2;
      uVar12 = System_Enum__ToString_4ee9418(&uStack_88,0);
      lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      Firebase_Analytics_Parameter___ctor_2ecd908(lVar13,*(undefined8 *)PTR_DAT_06073ee8 /* "booster_type" */,uVar12,0);
      if ((lVar13 != 0) &&
         (lVar16 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0))
      goto LAB_02a33b58;
      if (2 < *(uint *)(plVar15 + 3)) {
        plVar15[6] = lVar13;
        thunk_FUN_028d9024(plVar15 + 6,lVar13);
        uVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544
                           ();
        lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        Firebase_Analytics_Parameter___ctor_2ecd908(lVar13,*(undefined8 *)PTR_DAT_06073d40 /* "level_difficulty" */,uVar12,0)
        ;
        if ((lVar13 != 0) &&
           (lVar16 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0))
        goto LAB_02a33b58;
        if (3 < *(uint *)(plVar15 + 3)) {
          plVar15[7] = lVar13;
          thunk_FUN_028d9024(plVar15 + 7,lVar13);
          iVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelTryCount_2932848
                             ();
          lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
          puVar7 = PTR_DAT_06073ef8 /* "level_try_count" */;
          Firebase_Analytics_Parameter___ctor_2ecd94c
                    (lVar13,*(undefined8 *)PTR_DAT_06073ef8 /* "level_try_count" */,(long)iVar11,0);
          if ((lVar13 != 0) &&
             (lVar16 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0))
          goto LAB_02a33b58;
          if (4 < *(uint *)(plVar15 + 3)) {
            plVar15[8] = lVar13;
            thunk_FUN_028d9024(plVar15 + 8,lVar13);
            iVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_WinStreak_293295c
                               ();
            lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            puVar4 = PTR_DAT_06073ed8 /* "win_streak" */;
            Firebase_Analytics_Parameter___ctor_2ecd94c
                      (lVar13,*(undefined8 *)PTR_DAT_06073ed8 /* "win_streak" */,(long)iVar11,0);
            if ((lVar13 != 0) &&
               (lVar16 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0))
            goto LAB_02a33b58;
            if (5 < *(uint *)(plVar15 + 3)) {
              plVar15[9] = lVar13;
              thunk_FUN_028d9024(plVar15 + 9,lVar13);
              fVar18 = (float)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_RemainingLevelPercentage_2932994
                                        ();
              lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
              puVar2 = PTR_DAT_06073f08 /* "remaining_level_percentage" */;
              Firebase_Analytics_Parameter___ctor_2ecd9e0
                        ((double)fVar18,lVar13,*(undefined8 *)PTR_DAT_06073f08 /* "remaining_level_percentage" */,0);
              if ((lVar13 != 0) &&
                 (lVar16 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0)
                 ) goto LAB_02a33b58;
              if (6 < *(uint *)(plVar15 + 3)) {
                plVar15[10] = lVar13;
                uVar12 = thunk_FUN_028d9024(plVar15 + 10,lVar13);
                puVar5 = PTR_DAT_06073ee0 /* "BoosterUsed" */;
                _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                          (uVar12,*(undefined8 *)PTR_DAT_06073ee0 /* "BoosterUsed" */,plVar15);
                lVar13 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,7);
                puVar1 = PTR_DAT_0606e950;
                uStack_64 = uVar8;
                uVar12 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_64);
                uStack_a0 = 0;
                uStack_98 = 0;
                _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                          (&uStack_a0,*(undefined8 *)puVar6,uVar12,0);
                if (lVar13 == 0) goto LAB_02a33b64;
                if (*(int *)(lVar13 + 0x18) != 0) {
                  *(undefined8 *)(lVar13 + 0x28) = uStack_98;
                  *(undefined8 *)(lVar13 + 0x20) = uStack_a0;
                  thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x20),0);
                  iStack_68 = iVar9;
                  uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_68);
                  uStack_b0 = 0;
                  uStack_a8 = 0;
                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                            (&uStack_b0,*(undefined8 *)puVar3,uVar12,0);
                  if (1 < *(uint *)(lVar13 + 0x18)) {
                    *(undefined8 *)(lVar13 + 0x38) = uStack_a8;
                    *(undefined8 *)(lVar13 + 0x30) = uStack_b0;
                    thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x30),0);
                    uStack_b4 = param_2;
                    uVar12 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06073d90,&uStack_b4);
                    uStack_d0 = 0;
                    uStack_c8 = 0;
                    _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                              (&uStack_d0,*(undefined8 *)PTR_DAT_06073ee8 /* "booster_type" */,uVar12,0);
                    if (2 < *(uint *)(lVar13 + 0x18)) {
                      *(undefined8 *)(lVar13 + 0x48) = uStack_c8;
                      *(undefined8 *)(lVar13 + 0x40) = uStack_d0;
                      thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x40),0);
                      uVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544
                                         ();
                      uStack_e0 = 0;
                      uStack_d8 = 0;
                      _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                (&uStack_e0,*(undefined8 *)PTR_DAT_06073d40 /* "level_difficulty" */,uVar12,0);
                      if (3 < *(uint *)(lVar13 + 0x18)) {
                        *(undefined8 *)(lVar13 + 0x58) = uStack_d8;
                        *(undefined8 *)(lVar13 + 0x50) = uStack_e0;
                        thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x50),0);
                        uStack_e4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelTryCount_2932848
                                              ();
                        uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_e4);
                        uStack_100 = 0;
                        uStack_f8 = 0;
                        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                  (&uStack_100,*(undefined8 *)puVar7,uVar12,0);
                        if (4 < *(uint *)(lVar13 + 0x18)) {
                          *(undefined8 *)(lVar13 + 0x68) = uStack_f8;
                          *(undefined8 *)(lVar13 + 0x60) = uStack_100;
                          thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x60),0);
                          uStack_104 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_WinStreak_293295c
                                                 ();
                          uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_104);
                          uStack_120 = 0;
                          uStack_118 = 0;
                          _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                    (&uStack_120,*(undefined8 *)puVar4,uVar12,0);
                          if (5 < *(uint *)(lVar13 + 0x18)) {
                            *(undefined8 *)(lVar13 + 0x78) = uStack_118;
                            *(undefined8 *)(lVar13 + 0x70) = uStack_120;
                            thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x70),0);
                            uStack_124 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_RemainingLevelPercentage_2932994
                                                   ();
                            uVar12 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e960,&uStack_124)
                            ;
                            uStack_140 = 0;
                            uStack_138 = 0;
                            _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                      (&uStack_140,*(undefined8 *)puVar2,uVar12,0);
                            if (6 < *(uint *)(lVar13 + 0x18)) {
                              *(undefined8 *)(lVar13 + 0x88) = uStack_138;
                              *(undefined8 *)(lVar13 + 0x80) = uStack_140;
                              thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x80),0);
                              _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogProgressionEvent_29566dc
                                        (*(undefined8 *)puVar5,lVar13,0);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

