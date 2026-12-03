/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$OnFirstInputReceived
void _Project_Scripts_Gameplay_Controllers_GameplayController__OnFirstInputReceived (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$OnFirstInputReceived
   void _Project_Scripts_Gameplay_Controllers_GameplayController__OnFirstInputReceived
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Controllers_GameplayController__OnFirstInputReceived_2a1c218(void)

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
  long lVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int iStack_58;
  uint uStack_54;
  
  puVar2 = PTR_DAT_060710f8;
  if ((bRam000000000646e200 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646e200 = 1;
  }
  puVar3 = PTR_DAT_060713c8;
  puVar1 = PTR_DAT_0606d8f8;
  if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
LAB_02b1c2e4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Scripts_Levels_LevelSystem__IncreaseLevelTryCount_29165d0
            (**(long **)(*(long *)puVar2 + 0xb8),1,0);
  uVar16 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar14 = UnityEngine_Object__op_Implicit_586c418(uVar16,0);
  puVar2 = PTR_DAT_06073c58;
  if ((uVar14 & 1) == 0) {
    return;
  }
  lVar15 = **(long **)(*(long *)puVar3 + 0xb8);
  if (lVar15 == 0) goto LAB_02b1c2e4;
  if ((bRam000000000646d9c4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130,0);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06073ed0);
    FUN_028c25b8(PTR_DAT_060741a8);
    FUN_028c25b8(PTR_DAT_06073ed8);
    FUN_028c25b8(PTR_DAT_060741b0);
    FUN_028c25b8(PTR_DAT_06073d98);
    FUN_028c25b8(PTR_DAT_06073ef0);
    FUN_028c25b8(PTR_DAT_06073ef8);
    FUN_028c25b8(PTR_DAT_060741b8);
    FUN_028c25b8(PTR_DAT_06073d40);
    FUN_028c25b8(PTR_DAT_060741c0);
    bRam000000000646d9c4 = 1;
  }
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  uVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar16 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                     (lVar15);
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
  lVar11 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
  if (lVar11 == 0) {
    lVar11 = 0;
  }
  else {
    lVar11 = _Project_Scripts_Data_LocalData__get_PlayerContentData_2c9f890(0);
    if (lVar11 == 0) goto LAB_02a3a7f8;
    iVar9 = _GameCore_Scripts_Data_PlayerContentData__GetStat_296120c(lVar11,2,0);
    lVar11 = (long)iVar9;
  }
  puVar2 = PTR_DAT_06073130;
  lVar12 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar12 + 0xe0) == 0) {
    FUN_028c272c();
    lVar12 = *(long *)puVar2;
  }
  uVar17 = **(undefined8 **)(lVar12 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar14 = UnityEngine_Object__op_Implicit_586c418(uVar17,0);
  if ((uVar14 & 1) != 0) {
    lVar12 = ElephantSDK_Params__New_2dd9498(0);
    uVar17 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544();
    if (lVar12 == 0) goto LAB_02a3a7f8;
    ElephantSDK_Params__Set_2dd97e4(lVar12,*(undefined8 *)PTR_DAT_06073d40,uVar17,0);
    uVar17 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetLastAttemptFailReasonString_293a7fc
                       ();
    uVar17 = ElephantSDK_Params__Set_2dd97e4(lVar12,*(undefined8 *)PTR_DAT_060741a8,uVar17,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPathInfo_2933b68
              (uVar17,lVar12);
    if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar10 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelTryCount_292a578(0)
    ;
    ElephantSDK_Params__Set_2dd94e8(lVar12,*(undefined8 *)PTR_DAT_06073ef8,uVar10,0);
    uVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_WinStreak_293295c();
    ElephantSDK_Params__Set_2dd94e8(lVar12,*(undefined8 *)PTR_DAT_06073ed8,uVar10,0);
    uVar17 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAndCollectAndWinMultiplier_2933dc8
                       (lVar15,lVar12);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddClassicRaceMultiplier_2933e80
              (uVar17,lVar12);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__TryToAddStreakPowerStep_2933f84
              (lVar15,lVar12);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
              (lVar15,lVar12);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__LevelStarted_2de0030(uVar5,uVar16,lVar12,0);
  }
  plVar13 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,5);
  puVar2 = PTR_DAT_06073c70;
  lVar15 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  puVar1 = PTR_DAT_06073ef0;
  Firebase_Analytics_Parameter___ctor_2ecd94c
            (lVar15,*(undefined8 *)PTR_DAT_06073ef0,(long)(int)uVar5,0);
  if (plVar13 == (long *)0x0) {
LAB_02a3a7f8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar15 != 0) &&
     (lVar12 = thunk_FUN_0287a254(lVar15,*(undefined8 *)(*plVar13 + 0x40)), lVar12 == 0)) {
LAB_02a3a7ec:
    uVar16 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar16,0);
  }
  if ((int)plVar13[3] != 0) {
    plVar13[4] = lVar15;
    thunk_FUN_028d9024(plVar13 + 4,lVar15);
    lVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    puVar3 = PTR_DAT_06073ed0;
    Firebase_Analytics_Parameter___ctor_2ecd94c
              (lVar15,*(undefined8 *)PTR_DAT_06073ed0,(long)iVar6,0);
    if ((lVar15 != 0) &&
       (lVar12 = thunk_FUN_0287a254(lVar15,*(undefined8 *)(*plVar13 + 0x40)), lVar12 == 0))
    goto LAB_02a3a7ec;
    if (1 < *(uint *)(plVar13 + 3)) {
      plVar13[5] = lVar15;
      thunk_FUN_028d9024(plVar13 + 5,lVar15);
      lVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      Firebase_Analytics_Parameter___ctor_2ecd94c
                (lVar15,*(undefined8 *)PTR_DAT_06073d98,(long)iVar7,0);
      if ((lVar15 != 0) &&
         (lVar12 = thunk_FUN_0287a254(lVar15,*(undefined8 *)(*plVar13 + 0x40)), lVar12 == 0))
      goto LAB_02a3a7ec;
      if (2 < *(uint *)(plVar13 + 3)) {
        plVar13[6] = lVar15;
        thunk_FUN_028d9024(plVar13 + 6,lVar15);
        lVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        Firebase_Analytics_Parameter___ctor_2ecd94c
                  (lVar15,*(undefined8 *)PTR_DAT_060741c0,(long)iVar8,0);
        if ((lVar15 != 0) &&
           (lVar12 = thunk_FUN_0287a254(lVar15,*(undefined8 *)(*plVar13 + 0x40)), lVar12 == 0))
        goto LAB_02a3a7ec;
        if (3 < *(uint *)(plVar13 + 3)) {
          plVar13[7] = lVar15;
          thunk_FUN_028d9024(plVar13 + 7,lVar15);
          lVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
          Firebase_Analytics_Parameter___ctor_2ecd94c
                    (lVar15,*(undefined8 *)PTR_DAT_060741b0,lVar11,0);
          if ((lVar15 != 0) &&
             (lVar11 = thunk_FUN_0287a254(lVar15,*(undefined8 *)(*plVar13 + 0x40)), lVar11 == 0))
          goto LAB_02a3a7ec;
          if (4 < *(uint *)(plVar13 + 3)) {
            plVar13[8] = lVar15;
            uVar16 = thunk_FUN_028d9024(plVar13 + 8,lVar15);
            puVar4 = PTR_DAT_060741b8;
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                      (uVar16,*(undefined8 *)PTR_DAT_060741b8,plVar13);
            lVar15 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,2);
            puVar2 = PTR_DAT_0606e950;
            uStack_54 = uVar5;
            uVar16 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_54);
            uStack_70 = 0;
            uStack_68 = 0;
            _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                      (&uStack_70,*(undefined8 *)puVar1,uVar16,0);
            if (lVar15 == 0) goto LAB_02a3a7f8;
            if (*(int *)(lVar15 + 0x18) != 0) {
              *(undefined8 *)(lVar15 + 0x28) = uStack_68;
              *(undefined8 *)(lVar15 + 0x20) = uStack_70;
              thunk_FUN_028d9024((undefined8 *)(lVar15 + 0x20),0);
              iStack_58 = iVar6;
              uVar16 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&iStack_58);
              uStack_80 = 0;
              uStack_78 = 0;
              _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                        (&uStack_80,*(undefined8 *)puVar3,uVar16,0);
              if (1 < *(uint *)(lVar15 + 0x18)) {
                *(undefined8 *)(lVar15 + 0x38) = uStack_78;
                *(undefined8 *)(lVar15 + 0x30) = uStack_80;
                thunk_FUN_028d9024((undefined8 *)(lVar15 + 0x30),0);
                _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogProgressionEvent_29566dc
                          (*(undefined8 *)puVar4,lVar15,0);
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

