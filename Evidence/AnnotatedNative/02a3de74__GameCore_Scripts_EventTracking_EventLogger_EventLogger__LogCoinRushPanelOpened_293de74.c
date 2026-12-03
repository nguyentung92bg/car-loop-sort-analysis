/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCoinRushPanelOpened
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCoinRushPanelOpened (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCoinRushPanelOpened
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCoinRushPanelOpened
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCoinRushPanelOpened_293de74
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined4 uStack_54;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646d9e4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743c8);
    FUN_028c25b8(PTR_DAT_060743d0);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_060743d8);
    FUN_028c25b8(PTR_DAT_06074438 /* "treasure_craze_popup_opened" */);
    FUN_028c25b8(PTR_DAT_06074408 /* "last_unlocked_step" */);
    FUN_028c25b8(PTR_DAT_060743e0 /* "treasure_craze_id" */);
    FUN_028c25b8(PTR_DAT_060743e8 /* "segment_name" */);
    bRam000000000646d9e4 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  lVar7 = ElephantSDK_Params__New_2dd9498(0);
  puVar1 = PTR_DAT_060743d8;
  if (((*(long *)(param_1 + 0x48) != 0) &&
      (plVar8 = (long *)System_Lazy_object___get_Value_34b5d60
                                  (*(long *)(param_1 + 0x48),*(undefined8 *)PTR_DAT_060743d8),
      plVar8 != (long *)0x0)) &&
     (uVar9 = (**(code **)(*plVar8 + 600))(plVar8,*(undefined8 *)(*plVar8 + 0x260)), lVar7 != 0)) {
    lVar7 = ElephantSDK_Params__Set_2dd97e4(lVar7,*(undefined8 *)PTR_DAT_060743e0 /* "treasure_craze_id" */,uVar9,0);
    if (((*(long *)(param_1 + 0x48) != 0) &&
        (lVar10 = System_Lazy_object___get_Value_34b5d60
                            (*(long *)(param_1 + 0x48),*(undefined8 *)puVar1), lVar10 != 0)) &&
       ((*(long *)(lVar10 + 0x20) != 0 &&
        ((lVar10 = *(long *)(*(long *)(lVar10 + 0x20) + 0x40), lVar10 != 0 && (lVar7 != 0)))))) {
      lVar7 = ElephantSDK_Params__Set_2dd97e4
                        (lVar7,*(undefined8 *)PTR_DAT_060743e8 /* "segment_name" */,*(undefined8 *)(lVar10 + 0x60),0);
      if ((*(long *)(param_1 + 0x48) != 0) &&
         ((lVar10 = System_Lazy_object___get_Value_34b5d60
                              (*(long *)(param_1 + 0x48),*(undefined8 *)puVar1), lVar10 != 0 &&
          (plVar8 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                      (lVar10,0), plVar8 != (long *)0x0)))) {
        lVar10 = *plVar8;
        uVar14 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_060743f8) {
              puVar11 = (undefined8 *)(lVar10 + (long)*piVar15 * 0x10 + 0x138);
              goto LAB_02a3e04c;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_060743f8,0);
LAB_02a3e04c:
        uVar6 = (*(code *)*puVar11)(plVar8,puVar11[1]);
        if (lVar7 != 0) {
          lVar7 = ElephantSDK_Params__Set_2dd94e8(lVar7,*(undefined8 *)PTR_DAT_06074408 /* "last_unlocked_step" */,uVar6,0);
          uVar9 = *(undefined8 *)PTR_DAT_06074438 /* "treasure_craze_popup_opened" */;
          if ((bRam000000000646d9b3 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06073130);
            FUN_028c25b8(PTR_DAT_06072c18);
            FUN_028c25b8(PTR_DAT_06073898);
            FUN_028c25b8(PTR_DAT_0606da48);
            FUN_028c25b8(PTR_DAT_0606d8f8);
            bRam000000000646d9b3 = 1;
          }
          puVar3 = PTR_DAT_06073130;
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                    (param_1,lVar7);
          uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
          puVar1 = PTR_DAT_0606d8f8;
          lVar10 = *(long *)puVar3;
          if (*(int *)(lVar10 + 0xe0) == 0) {
            FUN_028c272c();
            lVar10 = *(long *)puVar3;
          }
          uVar16 = **(undefined8 **)(lVar10 + 0xb8);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          uVar14 = UnityEngine_Object__op_Implicit_586c418(uVar16,0);
          puVar1 = PTR_DAT_06072c18;
          if ((uVar14 & 1) == 0) {
            return;
          }
          uVar16 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                             (param_1);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          puVar1 = PTR_DAT_06072c18;
          if ((bRam00000000064701cf & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06072c18);
            bRam00000000064701cf = 1;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          puVar5 = PTR_DAT_0608d638 /* "EVENT" */;
          puVar4 = PTR_DAT_0608d630 /* "Event: {0}, Level: {1}, Parameters: {2}" */;
          puVar3 = PTR_DAT_06073130;
          puVar1 = PTR_DAT_0606e950;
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
          uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
          uVar12 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar9,uVar12,lVar7,0);
          ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar12,0);
          lVar10 = *(long *)puVar3;
          if (*(int *)(lVar10 + 0xe0) == 0) {
            FUN_028c272c();
            lVar10 = *(long *)puVar3;
          }
          uVar12 = **(undefined8 **)(lVar10 + 0xb8);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          uVar14 = UnityEngine_Object__op_Equality_58695f4(uVar12,0,0);
          puVar1 = PTR_DAT_0608d530 /* "Elephant SDK isn't working correctly, make sure you put Elephant prefab into your first scene.." */;
          if ((uVar14 & 1) != 0) {
            if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
              FUN_028c272c();
            }
            UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar1,0);
            return;
          }
          lVar10 = ElephantSDK_EventData__CreateEventData_2ddab10();
          if (lVar10 != 0) {
            *(undefined8 *)(lVar10 + 0x110) = uVar9;
            thunk_FUN_028d9024(lVar10 + 0x110,uVar9);
            *(undefined4 *)(lVar10 + 0x118) = uVar6;
            lVar13 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
            if (lVar13 != 0) {
              *(undefined4 *)(lVar10 + 0x130) = *(undefined4 *)(lVar13 + 0x10);
              uVar14 = System_String__IsNullOrEmpty_4d38190(uVar16,0);
              if ((uVar14 & 1) != 0) {
                lVar13 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                if ((lVar13 == 0) || (*(long *)(lVar13 + 0x20) == 0)) goto LAB_02ee0684;
                uVar16 = *(undefined8 *)(*(long *)(lVar13 + 0x20) + 0x18);
              }
              *(undefined8 *)(lVar10 + 0x120) = uVar16;
              thunk_FUN_028d9024(lVar10 + 0x120,uVar16);
              *(undefined8 *)(lVar10 + 0x128) = 0;
              lVar13 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
              if (lVar13 != 0) {
                uVar9 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar13,0);
                *(undefined8 *)(lVar10 + 0x2c0) = uVar9;
                thunk_FUN_028d9024(lVar10 + 0x2c0);
                if (lVar7 != 0) {
                  if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  ElephantSDK_Elephant__MapParams_2de354c(lVar7,lVar10);
                }
                uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                ElephantSDK_ElephantRequest___ctor_2ddaa78
                          (uVar9,*(undefined8 *)PTR_DAT_0608d648 /* "https://newapi.rollic.gs/v3/event" */,lVar10);
                lVar7 = *(long *)puVar3;
                if (*(int *)(lVar7 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar7 = *(long *)puVar3;
                }
                if (**(long **)(lVar7 + 0xb8) != 0) {
                  ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar7 + 0xb8),uVar9);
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

