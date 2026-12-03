/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTeamHeartRefillRequested
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamHeartRefillRequested (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTeamHeartRefillRequested
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamHeartRefillRequested
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamHeartRefillRequested_294b2b4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_54;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646da8e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06073e68 /* "free_heart_amount" */);
    FUN_028c25b8(PTR_DAT_06074de8 /* "heart_amount" */);
    FUN_028c25b8(PTR_DAT_06074df0 /* "max_heart_amount" */);
    FUN_028c25b8(PTR_DAT_06074df8 /* "team_heartrefill_requested" */);
    FUN_028c25b8(PTR_DAT_06074d00 /* "capacity_fill_rate" */);
    bRam000000000646da8e = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar8 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
  if (lVar8 != 0) {
    lVar8 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                      (lVar8,0);
    lVar9 = ElephantSDK_Params__New_2dd9498(0);
    if (((lVar8 != 0) && (lVar9 != 0)) &&
       (lVar9 = ElephantSDK_Params__Set_2dd94e8
                          (lVar9,*(undefined8 *)PTR_DAT_06074de8 /* "heart_amount" */,*(undefined4 *)(lVar8 + 0x20),0),
       lVar9 != 0)) {
      lVar9 = ElephantSDK_Params__Set_2dd94e8
                        (lVar9,*(undefined8 *)PTR_DAT_06074df0 /* "max_heart_amount" */,*(undefined4 *)(lVar8 + 0x2c),0);
      uVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData__get_ConsumableUserLifeCount_2bb4074
                        (lVar8,0);
      if (lVar9 != 0) {
        lVar8 = ElephantSDK_Params__Set_2dd94e8(lVar9,*(undefined8 *)PTR_DAT_06073e68 /* "free_heart_amount" */,uVar6,0);
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CapacityFillRate_2949c00();
        if (lVar8 != 0) {
          lVar8 = ElephantSDK_Params__Set_2ddc84c(lVar8,*(undefined8 *)PTR_DAT_06074d00 /* "capacity_fill_rate" */,0);
          uVar12 = *(undefined8 *)PTR_DAT_06074df8 /* "team_heartrefill_requested" */;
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
                    (param_1,lVar8);
          uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
          puVar1 = PTR_DAT_0606d8f8;
          lVar9 = *(long *)puVar3;
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c();
            lVar9 = *(long *)puVar3;
          }
          uVar13 = **(undefined8 **)(lVar9 + 0xb8);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
          puVar1 = PTR_DAT_06072c18;
          if ((uVar7 & 1) == 0) {
            return;
          }
          uVar13 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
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
          uVar10 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
          uVar10 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar12,uVar10,lVar8,0);
          ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar10,0);
          lVar9 = *(long *)puVar3;
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c();
            lVar9 = *(long *)puVar3;
          }
          uVar10 = **(undefined8 **)(lVar9 + 0xb8);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          uVar7 = UnityEngine_Object__op_Equality_58695f4(uVar10,0,0);
          puVar1 = PTR_DAT_0608d530 /* "Elephant SDK isn't working correctly, make sure you put Elephant prefab into your first scene.." */;
          if ((uVar7 & 1) != 0) {
            if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
              FUN_028c272c();
            }
            UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar1,0);
            return;
          }
          lVar9 = ElephantSDK_EventData__CreateEventData_2ddab10();
          if (lVar9 != 0) {
            *(undefined8 *)(lVar9 + 0x110) = uVar12;
            thunk_FUN_028d9024(lVar9 + 0x110,uVar12);
            *(undefined4 *)(lVar9 + 0x118) = uVar6;
            lVar11 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
            if (lVar11 != 0) {
              *(undefined4 *)(lVar9 + 0x130) = *(undefined4 *)(lVar11 + 0x10);
              uVar7 = System_String__IsNullOrEmpty_4d38190(uVar13,0);
              if ((uVar7 & 1) != 0) {
                lVar11 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                if ((lVar11 == 0) || (*(long *)(lVar11 + 0x20) == 0)) goto LAB_02ee0684;
                uVar13 = *(undefined8 *)(*(long *)(lVar11 + 0x20) + 0x18);
              }
              *(undefined8 *)(lVar9 + 0x120) = uVar13;
              thunk_FUN_028d9024(lVar9 + 0x120,uVar13);
              *(undefined8 *)(lVar9 + 0x128) = 0;
              lVar11 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
              if (lVar11 != 0) {
                uVar12 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar11,0);
                *(undefined8 *)(lVar9 + 0x2c0) = uVar12;
                thunk_FUN_028d9024(lVar9 + 0x2c0);
                if (lVar8 != 0) {
                  if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  ElephantSDK_Elephant__MapParams_2de354c(lVar8,lVar9);
                }
                uVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                ElephantSDK_ElephantRequest___ctor_2ddaa78
                          (uVar12,*(undefined8 *)PTR_DAT_0608d648 /* "https://newapi.rollic.gs/v3/event" */,lVar9);
                lVar8 = *(long *)puVar3;
                if (*(int *)(lVar8 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar8 = *(long *)puVar3;
                }
                if (**(long **)(lVar8 + 0xb8) != 0) {
                  ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar8 + 0xb8),uVar12);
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

