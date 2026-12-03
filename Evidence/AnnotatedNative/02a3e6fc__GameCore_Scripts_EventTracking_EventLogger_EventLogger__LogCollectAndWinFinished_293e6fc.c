/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCollectAndWinFinished
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCollectAndWinFinished (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCollectAndWinFinished
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCollectAndWinFinished
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCollectAndWinFinished_293e6fc
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined4 uStack_54;
  
  puVar3 = PTR_DAT_06073c58;
  if ((bRam000000000646d9ea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074450);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_06074470);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06074478 /* "last_step" */);
    FUN_028c25b8(PTR_DAT_06074480 /* "drive_in_cinema_finished" */);
    FUN_028c25b8(PTR_DAT_06074488 /* "time_out" */);
    FUN_028c25b8(PTR_DAT_06074490 /* "finish_reason" */);
    FUN_028c25b8(PTR_DAT_06074498 /* "completed" */);
    FUN_028c25b8(PTR_DAT_06074460 /* "event_id" */);
    bRam000000000646d9ea = 1;
  }
  if (**(char **)(*(long *)puVar3 + 0xb8) != '\0') {
    return;
  }
  lVar9 = ElephantSDK_Params__New_2dd9498(0);
  plVar10 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                              ();
  if ((plVar10 != (long *)0x0) &&
     (uVar11 = (**(code **)(*plVar10 + 600))(plVar10,*(undefined8 *)(*plVar10 + 0x260)), lVar9 != 0)
     ) {
    lVar9 = ElephantSDK_Params__Set_2dd97e4(lVar9,*(undefined8 *)PTR_DAT_06074460 /* "event_id" */,uVar11,0);
    lVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc();
    if ((lVar12 != 0) &&
       (plVar10 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                    (lVar12,0), plVar10 != (long *)0x0)) {
      lVar12 = *plVar10;
      uVar16 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar16 != 0) {
        piVar17 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar13 = (undefined8 *)(lVar12 + (long)(*piVar17 + 4) * 0x10 + 0x138);
            goto LAB_02a3e878;
          }
          uVar16 = uVar16 - 1;
          piVar17 = piVar17 + 4;
        } while (uVar16 != 0);
      }
      puVar13 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060743f8,4);
LAB_02a3e878:
      iVar7 = (*(code *)*puVar13)(plVar10,puVar13[1]);
      lVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc();
      if ((lVar12 != 0) &&
         (plVar10 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                      (lVar12,0), plVar10 != (long *)0x0)) {
        lVar12 = *plVar10;
        uVar16 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar16 != 0) {
          piVar17 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_06074470) {
              puVar13 = (undefined8 *)(lVar12 + (long)(*piVar17 + 4) * 0x10 + 0x138);
              goto LAB_02a3e8f8;
            }
            uVar16 = uVar16 - 1;
            piVar17 = piVar17 + 4;
          } while (uVar16 != 0);
        }
        puVar13 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06074470,4);
LAB_02a3e8f8:
        iVar8 = (*(code *)*puVar13)(plVar10,puVar13[1]);
        if (lVar9 != 0) {
          puVar13 = (undefined8 *)PTR_DAT_06074488 /* "time_out" */;
          if (iVar8 <= iVar7) {
            puVar13 = (undefined8 *)PTR_DAT_06074498 /* "completed" */;
          }
          lVar9 = ElephantSDK_Params__Set_2dd97e4(lVar9,*(undefined8 *)PTR_DAT_06074490 /* "finish_reason" */,*puVar13,0);
          lVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                             ();
          if (((lVar12 != 0) && (*(long *)(lVar12 + 0x20) != 0)) && (lVar9 != 0)) {
            lVar9 = ElephantSDK_Params__Set_2dd94e8
                              (lVar9,*(undefined8 *)PTR_DAT_06074478 /* "last_step" */,
                               *(undefined4 *)(*(long *)(lVar12 + 0x20) + 0x50),0);
            puVar3 = PTR_DAT_06073130;
            uVar11 = *(undefined8 *)PTR_DAT_06074480 /* "drive_in_cinema_finished" */;
            if ((bRam000000000646d9e8 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06073130);
              FUN_028c25b8(PTR_DAT_06072c18);
              FUN_028c25b8(PTR_DAT_0606d8f8);
              bRam000000000646d9e8 = 1;
            }
            puVar1 = PTR_DAT_0606d8f8;
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                      (param_1,lVar9);
            uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                              ();
            lVar12 = *(long *)puVar3;
            if (*(int *)(lVar12 + 0xe0) == 0) {
              FUN_028c272c(lVar12);
              lVar12 = *(long *)puVar3;
            }
            uVar18 = **(undefined8 **)(lVar12 + 0xb8);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar16 = UnityEngine_Object__op_Implicit_586c418(uVar18,0);
            puVar3 = PTR_DAT_06072c18;
            if ((uVar16 & 1) == 0) {
              return;
            }
            uVar18 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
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
            uVar14 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_54);
            uVar14 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar11,uVar14,lVar9,0);
            ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar14,0);
            lVar12 = *(long *)puVar1;
            if (*(int *)(lVar12 + 0xe0) == 0) {
              FUN_028c272c();
              lVar12 = *(long *)puVar1;
            }
            uVar14 = **(undefined8 **)(lVar12 + 0xb8);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar2);
            }
            uVar16 = UnityEngine_Object__op_Equality_58695f4(uVar14,0,0);
            puVar3 = PTR_DAT_0608d530 /* "Elephant SDK isn't working correctly, make sure you put Elephant prefab into your first scene.." */;
            if ((uVar16 & 1) != 0) {
              if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                FUN_028c272c();
              }
              UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar3,0);
              return;
            }
            lVar12 = ElephantSDK_EventData__CreateEventData_2ddab10();
            if (lVar12 != 0) {
              *(undefined8 *)(lVar12 + 0x110) = uVar11;
              thunk_FUN_028d9024(lVar12 + 0x110,uVar11);
              *(undefined4 *)(lVar12 + 0x118) = uVar6;
              lVar15 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
              if (lVar15 != 0) {
                *(undefined4 *)(lVar12 + 0x130) = *(undefined4 *)(lVar15 + 0x10);
                uVar16 = System_String__IsNullOrEmpty_4d38190(uVar18,0);
                if ((uVar16 & 1) != 0) {
                  lVar15 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                  if ((lVar15 == 0) || (*(long *)(lVar15 + 0x20) == 0)) goto LAB_02ee0684;
                  uVar18 = *(undefined8 *)(*(long *)(lVar15 + 0x20) + 0x18);
                }
                *(undefined8 *)(lVar12 + 0x120) = uVar18;
                thunk_FUN_028d9024(lVar12 + 0x120,uVar18);
                *(undefined8 *)(lVar12 + 0x128) = 0;
                lVar15 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
                if (lVar15 != 0) {
                  uVar11 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar15,0);
                  *(undefined8 *)(lVar12 + 0x2c0) = uVar11;
                  thunk_FUN_028d9024(lVar12 + 0x2c0);
                  if (lVar9 != 0) {
                    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    ElephantSDK_Elephant__MapParams_2de354c(lVar9,lVar12);
                  }
                  uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                  ElephantSDK_ElephantRequest___ctor_2ddaa78
                            (uVar11,*(undefined8 *)PTR_DAT_0608d648 /* "https://newapi.rollic.gs/v3/event" */,lVar12);
                  lVar9 = *(long *)puVar1;
                  if (*(int *)(lVar9 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar9 = *(long *)puVar1;
                  }
                  if (**(long **)(lVar9 + 0xb8) != 0) {
                    ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar9 + 0xb8),uVar11);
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

