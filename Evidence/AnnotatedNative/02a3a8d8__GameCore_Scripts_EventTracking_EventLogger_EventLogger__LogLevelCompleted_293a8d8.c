/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogLevelCompleted
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelCompleted (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogLevelCompleted
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelCompleted
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelCompleted_293a8d8
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_68;
  uint uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646d9c5 & 1) == 0) {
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
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_060741e0 /* "maxCapacity" */);
    FUN_028c25b8(PTR_DAT_06073ed0 /* "originalLevel" */);
    FUN_028c25b8(PTR_DAT_060741a8 /* "last_fail_reason" */);
    FUN_028c25b8(PTR_DAT_06073ed8 /* "win_streak" */);
    FUN_028c25b8(PTR_DAT_060741e8 /* "LevelCompleted" */);
    FUN_028c25b8(PTR_DAT_06073ef0 /* "level" */);
    FUN_028c25b8(PTR_DAT_06073ef8 /* "level_try_count" */);
    FUN_028c25b8(PTR_DAT_060741f0 /* "totalCapacity" */);
    FUN_028c25b8(PTR_DAT_06073d40 /* "level_difficulty" */);
    FUN_028c25b8(PTR_DAT_060741c0 /* "life" */);
    bRam000000000646d9c5 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  uVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                     (param_1);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  uStack_60 = 0;
  uStack_58 = 0;
  _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_60,1,0,0);
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar7 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                    (uStack_60,uStack_58,0);
  puVar1 = PTR_DAT_06073130;
  lVar14 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar14 + 0xe0) == 0) {
    FUN_028c272c(lVar14);
    lVar14 = *(long *)puVar1;
  }
  uVar15 = **(undefined8 **)(lVar14 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = UnityEngine_Object__op_Implicit_586c418(uVar15,0);
  if ((uVar11 & 1) != 0) {
    lVar14 = ElephantSDK_Params__New_2dd9498(0);
    uVar15 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544();
    if (lVar14 == 0) goto LAB_02a3aeec;
    ElephantSDK_Params__Set_2dd97e4(lVar14,*(undefined8 *)PTR_DAT_06073d40 /* "level_difficulty" */,uVar15,0);
    uVar15 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetLastAttemptFailReasonString_293a7fc
                       ();
    uVar15 = ElephantSDK_Params__Set_2dd97e4(lVar14,*(undefined8 *)PTR_DAT_060741a8 /* "last_fail_reason" */,uVar15,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPathInfo_2933b68
              (uVar15,lVar14);
    if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelTryCount_292a578(0);
    ElephantSDK_Params__Set_2dd94e8(lVar14,*(undefined8 *)PTR_DAT_06073ef8 /* "level_try_count" */,uVar8,0);
    iVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_WinStreak_293295c();
    ElephantSDK_Params__Set_2dd94e8(lVar14,*(undefined8 *)PTR_DAT_06073ed8 /* "win_streak" */,iVar9 + -1,0);
    uVar15 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAndCollectAndWinMultiplier_2933dc8
                       (param_1,lVar14);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddClassicRaceMultiplier_2933e80
              (uVar15,lVar14);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPowerStep_2933f84
              (param_1,lVar14);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
              (param_1,lVar14);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__LevelCompleted_2de0688(uVar5,uVar10,lVar14,0);
  }
  plVar12 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,5);
  puVar1 = PTR_DAT_06073c70;
  lVar14 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  puVar4 = PTR_DAT_06073ef0 /* "level" */;
                    /* try { // try from 02a3ac1c to 02b3af63 has its CatchHandler @ 02a3ac1c
                       catch() { ... } // from try @ 02a3ac1c with catch @ 02a3ac1c
                       catch() { ... } // from try @ 02a3af88 with catch @ 02a3ac1c */
  Firebase_Analytics_Parameter___ctor_2ecd94c
            (lVar14,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,(long)(int)uVar5,0);
  if (plVar12 == (long *)0x0) goto LAB_02a3aeec;
  if ((lVar14 != 0) &&
     (lVar13 = thunk_FUN_0287a254(lVar14,*(undefined8 *)(*plVar12 + 0x40)), lVar13 == 0)) {
LAB_02a3aef0:
    uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar10,0);
  }
  if ((int)plVar12[3] != 0) {
    plVar12[4] = lVar14;
    thunk_FUN_028d9024(plVar12 + 4,lVar14);
    lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    puVar3 = PTR_DAT_06073ed0 /* "originalLevel" */;
    Firebase_Analytics_Parameter___ctor_2ecd94c
              (lVar14,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,(long)iVar6,0);
    if ((lVar14 != 0) &&
       (lVar13 = thunk_FUN_0287a254(lVar14,*(undefined8 *)(*plVar12 + 0x40)), lVar13 == 0))
    goto LAB_02a3aef0;
    if (1 < *(uint *)(plVar12 + 3)) {
      plVar12[5] = lVar14;
      thunk_FUN_028d9024(plVar12 + 5,lVar14);
      lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      Firebase_Analytics_Parameter___ctor_2ecd94c
                (lVar14,*(undefined8 *)PTR_DAT_060741c0 /* "life" */,(long)iVar7,0);
      if ((lVar14 != 0) &&
         (lVar13 = thunk_FUN_0287a254(lVar14,*(undefined8 *)(*plVar12 + 0x40)), lVar13 == 0))
      goto LAB_02a3aef0;
      if (2 < *(uint *)(plVar12 + 3)) {
        plVar12[6] = lVar14;
        thunk_FUN_028d9024(plVar12 + 6,lVar14);
        puVar2 = PTR_DAT_06070f10;
        if ((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
           (lVar14 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar14 == 0))
        {
LAB_02a3aeec:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar7 = *(int *)(lVar14 + 0x80);
        lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        Firebase_Analytics_Parameter___ctor_2ecd94c
                  (lVar14,*(undefined8 *)PTR_DAT_060741f0 /* "totalCapacity" */,(long)iVar7,0);
        if ((lVar14 != 0) &&
           (lVar13 = thunk_FUN_0287a254(lVar14,*(undefined8 *)(*plVar12 + 0x40)), lVar13 == 0))
        goto LAB_02a3aef0;
        if (3 < *(uint *)(plVar12 + 3)) {
          plVar12[7] = lVar14;
          thunk_FUN_028d9024(plVar12 + 7,lVar14);
          if ((**(long **)(*(long *)puVar2 + 0xb8) == 0) ||
             (lVar14 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar14 == 0))
          goto LAB_02a3aeec;
          iVar7 = *(int *)(lVar14 + 0x88);
          lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
          Firebase_Analytics_Parameter___ctor_2ecd94c
                    (lVar14,*(undefined8 *)PTR_DAT_060741e0 /* "maxCapacity" */,(long)iVar7,0);
          if ((lVar14 != 0) &&
             (lVar13 = thunk_FUN_0287a254(lVar14,*(undefined8 *)(*plVar12 + 0x40)), lVar13 == 0))
          goto LAB_02a3aef0;
          if (4 < *(uint *)(plVar12 + 3)) {
            plVar12[8] = lVar14;
            uVar10 = thunk_FUN_028d9024(plVar12 + 8,lVar14);
            puVar2 = PTR_DAT_060741e8 /* "LevelCompleted" */;
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                      (uVar10,*(undefined8 *)PTR_DAT_060741e8 /* "LevelCompleted" */,plVar12);
            lVar14 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,2);
            puVar1 = PTR_DAT_0606e950;
            uStack_64 = uVar5;
            uVar10 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_64);
            uStack_60 = 0;
            uStack_58 = 0;
            _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                      (&uStack_60,*(undefined8 *)puVar4,uVar10,0);
            if (lVar14 == 0) goto LAB_02a3aeec;
            if (*(int *)(lVar14 + 0x18) != 0) {
              *(undefined8 *)(lVar14 + 0x28) = uStack_58;
              *(undefined8 *)(lVar14 + 0x20) = uStack_60;
              thunk_FUN_028d9024((undefined8 *)(lVar14 + 0x20),0);
              iStack_68 = iVar6;
              uVar10 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_68);
              uStack_80 = 0;
              uStack_78 = 0;
              _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                        (&uStack_80,*(undefined8 *)puVar3,uVar10,0);
              if (1 < *(uint *)(lVar14 + 0x18)) {
                *(undefined8 *)(lVar14 + 0x38) = uStack_78;
                *(undefined8 *)(lVar14 + 0x30) = uStack_80;
                thunk_FUN_028d9024((undefined8 *)(lVar14 + 0x30),0);
                _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogProgressionEvent_29566dc
                          (*(undefined8 *)puVar2,lVar14,0);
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

