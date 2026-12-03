/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogRaceEventRankChanged
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRaceEventRankChanged (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* liveOpsName, _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* baseEvent, int32_t newRank, int32_t oldRank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogRaceEventRankChanged
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRaceEventRankChanged
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* liveOpsName,
   _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* baseEvent, int32_t newRank, int32_t oldRank,
   const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRaceEventRankChanged_2942068
               (undefined8 param_1,long param_2,long *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined4 uStack_54;
  
  puVar2 = PTR_DAT_0606da70;
  if ((bRam000000000646da10 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06074700 /* "_rank_changed" */);
    FUN_028c25b8(PTR_DAT_06074658 /* "rank" */);
    FUN_028c25b8(PTR_DAT_06074680 /* "prev_rank" */);
    bRam000000000646da10 = 1;
  }
  plVar11 = (long *)FUN_028c269c(*(undefined8 *)puVar2,2);
  if (plVar11 == (long *)0x0) {
LAB_02a42204:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((param_2 != 0) &&
     (lVar12 = thunk_FUN_0287a254(param_2,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
LAB_02a42208:
    uVar13 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar13,0);
  }
  puVar2 = PTR_DAT_06074700 /* "_rank_changed" */;
  if ((int)plVar11[3] != 0) {
    plVar11[4] = param_2;
    thunk_FUN_028d9024(plVar11 + 4,param_2);
    lVar12 = *(long *)puVar2;
    if (lVar12 == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar11 + 0x40));
      if (lVar12 == 0) goto LAB_02a42208;
      lVar12 = *(long *)puVar2;
    }
    puVar2 = PTR_DAT_060711c8;
    if (1 < *(uint *)(plVar11 + 3)) {
      plVar11[5] = lVar12;
      thunk_FUN_028d9024();
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar13 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                         (plVar11,0);
      lVar12 = ElephantSDK_Params__New_2dd9498(0);
      puVar2 = PTR_DAT_06074680 /* "prev_rank" */;
      if (lVar12 == 0) goto LAB_02a42204;
      ElephantSDK_Params__Set_2dd94e8(lVar12,*(undefined8 *)PTR_DAT_06074658 /* "rank" */,param_4,0);
      ElephantSDK_Params__Set_2dd94e8(lVar12,*(undefined8 *)puVar2,param_5,0);
      puVar2 = PTR_DAT_06073c58;
      if ((bRam000000000646da08 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073130);
        FUN_028c25b8(PTR_DAT_06072c18);
        FUN_028c25b8(PTR_DAT_06073c58);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        FUN_028c25b8(PTR_DAT_060746c0 /* "tournament_id" */);
        bRam000000000646da08 = 1;
      }
      if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
        return;
      }
      uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
      uVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                        (param_1);
      if (param_3 != (long *)0x0) {
        uVar8 = (**(code **)(*param_3 + 600))(param_3,*(undefined8 *)(*param_3 + 0x260));
        puVar2 = PTR_DAT_06073130;
        lVar9 = *(long *)PTR_DAT_06073130;
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)puVar2;
        }
        uVar15 = **(undefined8 **)(lVar9 + 0xb8);
        if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
        }
        uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar15,0);
        if ((uVar10 & 1) == 0) {
          return;
        }
        if ((lVar12 != 0) || (lVar12 = ElephantSDK_Params__New_2dd9498(0), lVar12 != 0)) {
          ElephantSDK_Params__Set_2dd97e4(lVar12,*(undefined8 *)PTR_DAT_060746c0 /* "tournament_id" */,uVar8,0);
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                    (param_1,lVar12);
          if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
            FUN_028c272c();
          }
          puVar2 = PTR_DAT_06072c18;
          if ((bRam00000000064701cf & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06072c18);
            bRam00000000064701cf = 1;
          }
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          puVar5 = PTR_DAT_0608d638 /* "EVENT" */;
          puVar4 = PTR_DAT_0608d630 /* "Event: {0}, Level: {1}, Parameters: {2}" */;
          puVar3 = PTR_DAT_06073130;
          puVar2 = PTR_DAT_0606e950;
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
          puVar1 = PTR_DAT_0606d8f8;
          uStack_54 = uVar6;
          uVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_54);
          uVar8 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar13,uVar8,lVar12,0);
          ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar8,0);
          lVar9 = *(long *)puVar3;
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c();
            lVar9 = *(long *)puVar3;
          }
          uVar8 = **(undefined8 **)(lVar9 + 0xb8);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          uVar10 = UnityEngine_Object__op_Equality_58695f4(uVar8,0,0);
          puVar2 = PTR_DAT_0608d530 /* "Elephant SDK isn't working correctly, make sure you put Elephant prefab into your first scene.." */;
          if ((uVar10 & 1) != 0) {
            if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
              FUN_028c272c();
            }
            UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar2,0);
            return;
          }
          lVar9 = ElephantSDK_EventData__CreateEventData_2ddab10();
          if (lVar9 != 0) {
            *(undefined8 *)(lVar9 + 0x110) = uVar13;
            thunk_FUN_028d9024(lVar9 + 0x110,uVar13);
            *(undefined4 *)(lVar9 + 0x118) = uVar6;
            lVar14 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
            if (lVar14 != 0) {
              *(undefined4 *)(lVar9 + 0x130) = *(undefined4 *)(lVar14 + 0x10);
              uVar10 = System_String__IsNullOrEmpty_4d38190(uVar7,0);
              if ((uVar10 & 1) != 0) {
                lVar14 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                if ((lVar14 == 0) || (*(long *)(lVar14 + 0x20) == 0)) goto LAB_02ee0684;
                uVar7 = *(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x18);
              }
              *(undefined8 *)(lVar9 + 0x120) = uVar7;
              thunk_FUN_028d9024(lVar9 + 0x120,uVar7);
              *(undefined8 *)(lVar9 + 0x128) = 0;
              lVar14 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
              if (lVar14 != 0) {
                uVar13 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar14,0);
                *(undefined8 *)(lVar9 + 0x2c0) = uVar13;
                thunk_FUN_028d9024(lVar9 + 0x2c0);
                if (lVar12 != 0) {
                  if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  ElephantSDK_Elephant__MapParams_2de354c(lVar12,lVar9);
                }
                uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                ElephantSDK_ElephantRequest___ctor_2ddaa78
                          (uVar13,*(undefined8 *)PTR_DAT_0608d648 /* "https://newapi.rollic.gs/v3/event" */,lVar9);
                lVar12 = *(long *)puVar3;
                if (*(int *)(lVar12 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar12 = *(long *)puVar3;
                }
                if (**(long **)(lVar12 + 0xb8) != 0) {
                  ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar12 + 0xb8),uVar13);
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
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

