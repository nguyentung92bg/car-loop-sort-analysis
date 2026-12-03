/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogBoosterPurchased
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogBoosterPurchased (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t type, System_String_o* source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogBoosterPurchased
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogBoosterPurchased
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t type,
   System_String_o* source, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogBoosterPurchased_2934020
               (undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined4 uStack_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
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
  if ((bRam000000000646d99e & 1) == 0) {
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
    FUN_028c25b8(PTR_DAT_06073f78 /* "booster_purchased" */);
    FUN_028c25b8(PTR_DAT_06073ed8 /* "win_streak" */);
    FUN_028c25b8(PTR_DAT_06073f80 /* "BoosterPurchased" */);
    FUN_028c25b8(PTR_DAT_06073ee8 /* "booster_type" */);
    FUN_028c25b8(PTR_DAT_06073ef0 /* "level" */);
    FUN_028c25b8(PTR_DAT_06073ef8 /* "level_try_count" */);
    FUN_028c25b8(PTR_DAT_06073f88 /* "grant_type" */);
    FUN_028c25b8(PTR_DAT_06073d40 /* "level_difficulty" */);
    FUN_028c25b8(PTR_DAT_06073f08 /* "remaining_level_percentage" */);
    bRam000000000646d99e = 1;
  }
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  uVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar8 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                     (param_1);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  puVar2 = PTR_DAT_06073130;
  lVar12 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar12 + 0xe0) == 0) {
    FUN_028c272c();
    lVar12 = *(long *)puVar2;
  }
  uVar16 = **(undefined8 **)(lVar12 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar13 = UnityEngine_Object__op_Implicit_586c418(uVar16,0);
  if ((uVar13 & 1) != 0) {
    lVar12 = ElephantSDK_Params__New_2dd9498(0);
    uVar16 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544();
    if (lVar12 == 0) goto LAB_02a34968;
    ElephantSDK_Params__Set_2dd97e4(lVar12,*(undefined8 *)PTR_DAT_06073d40 /* "level_difficulty" */,uVar16,0);
    uStack_88 = *(undefined8 *)PTR_DAT_06073d90;
    uStack_80 = 0xffffffffffffffff;
    uStack_78 = param_2;
    uVar16 = System_Enum__ToString_4ee9418(&uStack_88,0);
    uVar16 = ElephantSDK_Params__Set_2dd97e4(lVar12,*(undefined8 *)PTR_DAT_06073ee8 /* "booster_type" */,uVar16,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPathInfo_2933b68
              (uVar16,lVar12);
    ElephantSDK_Params__Set_2dd97e4(lVar12,*(undefined8 *)PTR_DAT_06073f88 /* "grant_type" */,param_3,0);
    uVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelTryCount_2932848();
    ElephantSDK_Params__Set_2dd94e8(lVar12,*(undefined8 *)PTR_DAT_06073ef8 /* "level_try_count" */,uVar9,0);
    uVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_WinStreak_293295c();
    ElephantSDK_Params__Set_2dd94e8(lVar12,*(undefined8 *)PTR_DAT_06073ed8 /* "win_streak" */,uVar9,0);
    uVar16 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAndCollectAndWinMultiplier_2933dc8
                       (param_1,lVar12);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddClassicRaceMultiplier_2933e80
              (uVar16,lVar12);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPowerStep_2933f84
              (param_1,lVar12);
    fVar17 = (float)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_RemainingLevelPercentage_2932994
                              ();
    ElephantSDK_Params__Set_2ddc84c((double)fVar17,lVar12,*(undefined8 *)PTR_DAT_06073f08 /* "remaining_level_percentage" */,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
              (param_1,lVar12);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06073f78 /* "booster_purchased" */,uVar7,lVar12,uVar11,0);
  }
  plVar14 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,8);
  puVar2 = PTR_DAT_06073c70;
  lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  puVar5 = PTR_DAT_06073ef0 /* "level" */;
  Firebase_Analytics_Parameter___ctor_2ecd94c
            (lVar12,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,(long)(int)uVar7,0);
  if (plVar14 == (long *)0x0) {
LAB_02a34968:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar12 != 0) &&
     (lVar15 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0)) {
LAB_02a3495c:
    uVar11 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar11,0);
  }
  if ((int)plVar14[3] != 0) {
    plVar14[4] = lVar12;
    thunk_FUN_028d9024(plVar14 + 4,lVar12);
    lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    puVar4 = PTR_DAT_06073ed0 /* "originalLevel" */;
    Firebase_Analytics_Parameter___ctor_2ecd94c
              (lVar12,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,(long)iVar8,0);
    if ((lVar12 != 0) &&
       (lVar15 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0))
    goto LAB_02a3495c;
    if (1 < *(uint *)(plVar14 + 3)) {
      plVar14[5] = lVar12;
      thunk_FUN_028d9024(plVar14 + 5,lVar12);
      puVar3 = PTR_DAT_06073d90;
      uStack_88 = *(undefined8 *)PTR_DAT_06073d90;
      uStack_80 = 0xffffffffffffffff;
      uStack_78 = param_2;
      uVar11 = System_Enum__ToString_4ee9418(&uStack_88,0);
      lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      Firebase_Analytics_Parameter___ctor_2ecd908(lVar12,*(undefined8 *)PTR_DAT_06073ee8 /* "booster_type" */,uVar11,0);
      if ((lVar12 != 0) &&
         (lVar15 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0))
      goto LAB_02a3495c;
      if (2 < *(uint *)(plVar14 + 3)) {
        plVar14[6] = lVar12;
        thunk_FUN_028d9024(plVar14 + 6,lVar12);
        uVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544
                           ();
        lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        Firebase_Analytics_Parameter___ctor_2ecd908(lVar12,*(undefined8 *)PTR_DAT_06073d40 /* "level_difficulty" */,uVar11,0)
        ;
        if ((lVar12 != 0) &&
           (lVar15 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0))
        goto LAB_02a3495c;
        if (3 < *(uint *)(plVar14 + 3)) {
          plVar14[7] = lVar12;
          thunk_FUN_028d9024(plVar14 + 7,lVar12);
          lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
          Firebase_Analytics_Parameter___ctor_2ecd908
                    (lVar12,*(undefined8 *)PTR_DAT_06073f88 /* "grant_type" */,param_3,0);
          if ((lVar12 != 0) &&
             (lVar15 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0))
          goto LAB_02a3495c;
          if (4 < *(uint *)(plVar14 + 3)) {
            plVar14[8] = lVar12;
            thunk_FUN_028d9024(plVar14 + 8,lVar12);
            iVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelTryCount_2932848
                               ();
            lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            Firebase_Analytics_Parameter___ctor_2ecd94c
                      (lVar12,*(undefined8 *)PTR_DAT_06073ef8 /* "level_try_count" */,(long)iVar10,0);
            if ((lVar12 != 0) &&
               (lVar15 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0))
            goto LAB_02a3495c;
            if (5 < *(uint *)(plVar14 + 3)) {
              plVar14[9] = lVar12;
              thunk_FUN_028d9024(plVar14 + 9,lVar12);
              iVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_WinStreak_293295c
                                 ();
              lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
              Firebase_Analytics_Parameter___ctor_2ecd94c
                        (lVar12,*(undefined8 *)PTR_DAT_06073ed8 /* "win_streak" */,(long)iVar10,0);
              if ((lVar12 != 0) &&
                 (lVar15 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0)
                 ) goto LAB_02a3495c;
              if (6 < *(uint *)(plVar14 + 3)) {
                plVar14[10] = lVar12;
                thunk_FUN_028d9024(plVar14 + 10,lVar12);
                fVar17 = (float)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_RemainingLevelPercentage_2932994
                                          ();
                lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                puVar2 = PTR_DAT_06073f08 /* "remaining_level_percentage" */;
                Firebase_Analytics_Parameter___ctor_2ecd9e0
                          ((double)fVar17,lVar12,*(undefined8 *)PTR_DAT_06073f08 /* "remaining_level_percentage" */,0);
                if ((lVar12 != 0) &&
                   (lVar15 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar14 + 0x40)),
                   lVar15 == 0)) goto LAB_02a3495c;
                if (7 < *(uint *)(plVar14 + 3)) {
                  plVar14[0xb] = lVar12;
                  uVar11 = thunk_FUN_028d9024(plVar14 + 0xb,lVar12);
                  puVar6 = PTR_DAT_06073f80 /* "BoosterPurchased" */;
                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                            (uVar11,*(undefined8 *)PTR_DAT_06073f80 /* "BoosterPurchased" */,plVar14);
                  lVar12 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,8);
                  puVar1 = PTR_DAT_0606e950;
                  uStack_64 = uVar7;
                  uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_64);
                  uStack_a0 = 0;
                  uStack_98 = 0;
                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                            (&uStack_a0,*(undefined8 *)puVar5,uVar11,0);
                  if (lVar12 == 0) goto LAB_02a34968;
                  if (*(int *)(lVar12 + 0x18) != 0) {
                    *(undefined8 *)(lVar12 + 0x28) = uStack_98;
                    *(undefined8 *)(lVar12 + 0x20) = uStack_a0;
                    thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x20),0);
                    iStack_68 = iVar8;
                    uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_68);
                    uStack_b0 = 0;
                    uStack_a8 = 0;
                    _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                              (&uStack_b0,*(undefined8 *)puVar4,uVar11,0);
                    if (1 < *(uint *)(lVar12 + 0x18)) {
                      *(undefined8 *)(lVar12 + 0x38) = uStack_a8;
                      *(undefined8 *)(lVar12 + 0x30) = uStack_b0;
                      thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x30),0);
                      uStack_b4 = param_2;
                      uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_b4);
                      uStack_d0 = 0;
                      uStack_c8 = 0;
                      _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                (&uStack_d0,*(undefined8 *)PTR_DAT_06073ee8 /* "booster_type" */,uVar11,0);
                      if (2 < *(uint *)(lVar12 + 0x18)) {
                        *(undefined8 *)(lVar12 + 0x48) = uStack_c8;
                        *(undefined8 *)(lVar12 + 0x40) = uStack_d0;
                        thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x40),0);
                        uVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544
                                           ();
                    /* try { // try from 02a3479c to 02b34917 has its CatchHandler @ 02a3479c
                       catch() { ... } // from try @ 02a3479c with catch @ 02a3479c
                       catch() { ... } // from try @ 02a34920 with catch @ 02a3479c */
                        uStack_e0 = 0;
                        uStack_d8 = 0;
                        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                  (&uStack_e0,*(undefined8 *)PTR_DAT_06073d40 /* "level_difficulty" */,uVar11,0);
                        if (3 < *(uint *)(lVar12 + 0x18)) {
                          *(undefined8 *)(lVar12 + 0x58) = uStack_d8;
                          *(undefined8 *)(lVar12 + 0x50) = uStack_e0;
                          thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x50),0);
                          uStack_f0 = 0;
                          uStack_e8 = 0;
                          _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                    (&uStack_f0,*(undefined8 *)PTR_DAT_06073f88 /* "grant_type" */,param_3,0);
                          if (4 < *(uint *)(lVar12 + 0x18)) {
                            *(undefined8 *)(lVar12 + 0x68) = uStack_e8;
                            *(undefined8 *)(lVar12 + 0x60) = uStack_f0;
                            thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x60),0);
                            uStack_f4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelTryCount_2932848
                                                  ();
                            uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_f4);
                            uStack_110 = 0;
                            uStack_108 = 0;
                            _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                      (&uStack_110,*(undefined8 *)PTR_DAT_06073ef8 /* "level_try_count" */,uVar11,0);
                            if (5 < *(uint *)(lVar12 + 0x18)) {
                              *(undefined8 *)(lVar12 + 0x78) = uStack_108;
                              *(undefined8 *)(lVar12 + 0x70) = uStack_110;
                              thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x70),0);
                              uStack_114 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_WinStreak_293295c
                                                     ();
                              uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_114);
                              uStack_130 = 0;
                              uStack_128 = 0;
                              _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                        (&uStack_130,*(undefined8 *)PTR_DAT_06073ed8 /* "win_streak" */,uVar11,0);
                              if (6 < *(uint *)(lVar12 + 0x18)) {
                                *(undefined8 *)(lVar12 + 0x88) = uStack_128;
                                *(undefined8 *)(lVar12 + 0x80) = uStack_130;
                                thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x80),0);
                                uStack_134 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_RemainingLevelPercentage_2932994
                                                       ();
                                uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e960,
                                                            &uStack_134);
                                uStack_150 = 0;
                                uStack_148 = 0;
                                _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                          (&uStack_150,*(undefined8 *)puVar2,uVar11,0);
                                if (7 < *(uint *)(lVar12 + 0x18)) {
                    /* try { // try from 02a34918 to 02b3491f has its CatchHandler @ 02a34bec */
                                  *(undefined8 *)(lVar12 + 0x98) = uStack_148;
                                  *(undefined8 *)(lVar12 + 0x90) = uStack_150;
                    /* try { // try from 02a34920 to 02b34c0b has its CatchHandler @ 02a3479c */
                                  thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x90),0);
                                  _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogProgressionEvent_29566dc
                                            (*(undefined8 *)puVar6,lVar12,0);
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

