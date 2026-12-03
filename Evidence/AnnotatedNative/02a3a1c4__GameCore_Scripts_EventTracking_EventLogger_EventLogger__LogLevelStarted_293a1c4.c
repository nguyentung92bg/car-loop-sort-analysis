/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogLevelStarted
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelStarted (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogLevelStarted
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelStarted
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelStarted_293a1c4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int iStack_58;
  uint uStack_54;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646d9c4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06073ed0 /* "originalLevel" */);
    FUN_028c25b8(PTR_DAT_060741a8 /* "last_fail_reason" */);
    FUN_028c25b8(PTR_DAT_06073ed8 /* "win_streak" */);
    FUN_028c25b8(PTR_DAT_060741b0 /* "winStreak" */);
    FUN_028c25b8(PTR_DAT_06073d98 /* "coin" */);
    FUN_028c25b8(PTR_DAT_06073ef0 /* "level" */);
    FUN_028c25b8(PTR_DAT_06073ef8 /* "level_try_count" */);
    FUN_028c25b8(PTR_DAT_060741b8 /* "LevelStarted" */);
    FUN_028c25b8(PTR_DAT_06073d40 /* "level_difficulty" */);
    FUN_028c25b8(PTR_DAT_060741c0 /* "life" */);
    bRam000000000646d9c4 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  uVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                     (param_1);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  uStack_70 = 0;
  uStack_68 = 0;
  _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_70,0,0,0);
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar7 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                    (uStack_70,uStack_68,0);
  uStack_80 = 0;
  uStack_78 = 0;
  _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_80,1,0,0);
  iVar8 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                    (uStack_80,uStack_78,0);
  lVar12 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
  if (lVar12 == 0) {
    lVar12 = 0;
  }
  else {
    lVar12 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
    if (lVar12 == 0) goto LAB_02a3a7f8;
    iVar9 = _GameCore_Scripts_Data_PlayerContentData__GetStat_296120c(lVar12,2,0);
    lVar12 = (long)iVar9;
  }
  puVar1 = PTR_DAT_06073130;
  lVar13 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar13 + 0xe0) == 0) {
    FUN_028c272c();
    lVar13 = *(long *)puVar1;
  }
  uVar17 = **(undefined8 **)(lVar13 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar14 = UnityEngine_Object__op_Implicit_586c418(uVar17,0);
  if ((uVar14 & 1) != 0) {
    lVar13 = ElephantSDK_Params__New_2dd9498(0);
    uVar17 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544();
    if (lVar13 == 0) goto LAB_02a3a7f8;
    ElephantSDK_Params__Set_2dd97e4(lVar13,*(undefined8 *)PTR_DAT_06073d40 /* "level_difficulty" */,uVar17,0);
    uVar17 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetLastAttemptFailReasonString_293a7fc
                       ();
    uVar17 = ElephantSDK_Params__Set_2dd97e4(lVar13,*(undefined8 *)PTR_DAT_060741a8 /* "last_fail_reason" */,uVar17,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPathInfo_2933b68
              (uVar17,lVar13);
    if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar10 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelTryCount_292a578(0)
    ;
    ElephantSDK_Params__Set_2dd94e8(lVar13,*(undefined8 *)PTR_DAT_06073ef8 /* "level_try_count" */,uVar10,0);
    uVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_WinStreak_293295c();
    ElephantSDK_Params__Set_2dd94e8(lVar13,*(undefined8 *)PTR_DAT_06073ed8 /* "win_streak" */,uVar10,0);
    uVar17 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAndCollectAndWinMultiplier_2933dc8
                       (param_1,lVar13);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddClassicRaceMultiplier_2933e80
              (uVar17,lVar13);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPowerStep_2933f84
              (param_1,lVar13);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
              (param_1,lVar13);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__LevelStarted_2de0030(uVar5,uVar11,lVar13,0);
  }
  plVar15 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,5);
  puVar1 = PTR_DAT_06073c70;
  lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  puVar3 = PTR_DAT_06073ef0 /* "level" */;
  Firebase_Analytics_Parameter___ctor_2ecd94c
            (lVar13,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,(long)(int)uVar5,0);
  if (plVar15 == (long *)0x0) {
LAB_02a3a7f8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar13 != 0) &&
     (lVar16 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0)) {
LAB_02a3a7ec:
    uVar11 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar11,0);
  }
  if ((int)plVar15[3] != 0) {
    plVar15[4] = lVar13;
    thunk_FUN_028d9024(plVar15 + 4,lVar13);
    lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    puVar2 = PTR_DAT_06073ed0 /* "originalLevel" */;
    Firebase_Analytics_Parameter___ctor_2ecd94c
              (lVar13,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,(long)iVar6,0);
    if ((lVar13 != 0) &&
       (lVar16 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0))
    goto LAB_02a3a7ec;
    if (1 < *(uint *)(plVar15 + 3)) {
      plVar15[5] = lVar13;
      thunk_FUN_028d9024(plVar15 + 5,lVar13);
      lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      Firebase_Analytics_Parameter___ctor_2ecd94c
                (lVar13,*(undefined8 *)PTR_DAT_06073d98 /* "coin" */,(long)iVar7,0);
      if ((lVar13 != 0) &&
         (lVar16 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0))
      goto LAB_02a3a7ec;
      if (2 < *(uint *)(plVar15 + 3)) {
        plVar15[6] = lVar13;
        thunk_FUN_028d9024(plVar15 + 6,lVar13);
        lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        Firebase_Analytics_Parameter___ctor_2ecd94c
                  (lVar13,*(undefined8 *)PTR_DAT_060741c0 /* "life" */,(long)iVar8,0);
        if ((lVar13 != 0) &&
           (lVar16 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0))
        goto LAB_02a3a7ec;
        if (3 < *(uint *)(plVar15 + 3)) {
          plVar15[7] = lVar13;
          thunk_FUN_028d9024(plVar15 + 7,lVar13);
          lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
          Firebase_Analytics_Parameter___ctor_2ecd94c
                    (lVar13,*(undefined8 *)PTR_DAT_060741b0 /* "winStreak" */,lVar12,0);
          if ((lVar13 != 0) &&
             (lVar12 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar15 + 0x40)), lVar12 == 0))
          goto LAB_02a3a7ec;
          if (4 < *(uint *)(plVar15 + 3)) {
            plVar15[8] = lVar13;
            uVar11 = thunk_FUN_028d9024(plVar15 + 8,lVar13);
            puVar4 = PTR_DAT_060741b8 /* "LevelStarted" */;
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                      (uVar11,*(undefined8 *)PTR_DAT_060741b8 /* "LevelStarted" */,plVar15);
            lVar12 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,2);
            puVar1 = PTR_DAT_0606e950;
            uStack_54 = uVar5;
            uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_54);
            uStack_70 = 0;
            uStack_68 = 0;
            _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                      (&uStack_70,*(undefined8 *)puVar3,uVar11,0);
            if (lVar12 == 0) goto LAB_02a3a7f8;
            if (*(int *)(lVar12 + 0x18) != 0) {
              *(undefined8 *)(lVar12 + 0x28) = uStack_68;
              *(undefined8 *)(lVar12 + 0x20) = uStack_70;
              thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x20),0);
              iStack_58 = iVar6;
              uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_58);
              uStack_80 = 0;
              uStack_78 = 0;
              _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                        (&uStack_80,*(undefined8 *)puVar2,uVar11,0);
              if (1 < *(uint *)(lVar12 + 0x18)) {
                *(undefined8 *)(lVar12 + 0x38) = uStack_78;
                *(undefined8 *)(lVar12 + 0x30) = uStack_80;
                thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x30),0);
                _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogProgressionEvent_29566dc
                          (*(undefined8 *)puVar4,lVar12,0);
                return;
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

