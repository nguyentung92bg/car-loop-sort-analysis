/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogRaceEvent
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRaceEvent (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* eventName, _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* baseEvent, ElephantSDK_Params_o* extraParams, System_String_o* logKeyOverride, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogRaceEvent
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRaceEvent
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* eventName,
   _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* baseEvent, ElephantSDK_Params_o* extraParams,
   System_String_o* logKeyOverride, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRaceEvent_29414f0
               (undefined8 param_1,undefined8 param_2,long *param_3,long param_4,long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined4 uStack_54;
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646da08 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060746c0 /* "tournament_id" */);
    bRam000000000646da08 = 1;
  }
  if (**(char **)(*(long *)puVar2 + 0xb8) == '\0') {
    uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
    uVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                      (param_1);
    if (param_5 == 0) {
      if (param_3 == (long *)0x0) goto LAB_02a41690;
      param_5 = (**(code **)(*param_3 + 600))(param_3,*(undefined8 *)(*param_3 + 0x260));
    }
    puVar2 = PTR_DAT_06073130;
    lVar8 = *(long *)PTR_DAT_06073130;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar2;
    }
    uVar11 = **(undefined8 **)(lVar8 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
    if ((uVar9 & 1) != 0) {
      if ((param_4 == 0) && (param_4 = ElephantSDK_Params__New_2dd9498(0), param_4 == 0)) {
LAB_02a41690:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      ElephantSDK_Params__Set_2dd97e4(param_4,*(undefined8 *)PTR_DAT_060746c0 /* "tournament_id" */,param_5,0);
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                (param_1,param_4);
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
      uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_54);
      uVar11 = System_String__Format_4d38604(*(undefined8 *)puVar4,param_2,uVar11,param_4,0);
      ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar11,0);
      lVar8 = *(long *)puVar3;
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar3;
      }
      uVar11 = **(undefined8 **)(lVar8 + 0xb8);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar9 = UnityEngine_Object__op_Equality_58695f4(uVar11,0,0);
      puVar2 = PTR_DAT_0608d530 /* "Elephant SDK isn't working correctly, make sure you put Elephant prefab into your first scene.." */;
      if ((uVar9 & 1) != 0) {
        if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
          FUN_028c272c();
        }
        UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar2,0);
        return;
      }
      lVar8 = ElephantSDK_EventData__CreateEventData_2ddab10();
      if (lVar8 != 0) {
        *(undefined8 *)(lVar8 + 0x110) = param_2;
        thunk_FUN_028d9024(lVar8 + 0x110,param_2);
        *(undefined4 *)(lVar8 + 0x118) = uVar6;
        lVar10 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
        if (lVar10 != 0) {
          *(undefined4 *)(lVar8 + 0x130) = *(undefined4 *)(lVar10 + 0x10);
          uVar9 = System_String__IsNullOrEmpty_4d38190(uVar7,0);
          if ((uVar9 & 1) != 0) {
            lVar10 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
            if ((lVar10 == 0) || (*(long *)(lVar10 + 0x20) == 0)) goto LAB_02ee0684;
            uVar7 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x18);
          }
          *(undefined8 *)(lVar8 + 0x120) = uVar7;
          thunk_FUN_028d9024(lVar8 + 0x120,uVar7);
          *(undefined8 *)(lVar8 + 0x128) = 0;
          lVar10 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
          if (lVar10 != 0) {
            uVar7 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar10,0);
            *(undefined8 *)(lVar8 + 0x2c0) = uVar7;
            thunk_FUN_028d9024(lVar8 + 0x2c0);
            if (param_4 != 0) {
              if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                FUN_028c272c();
              }
              ElephantSDK_Elephant__MapParams_2de354c(param_4,lVar8);
            }
            uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
            ElephantSDK_ElephantRequest___ctor_2ddaa78(uVar7,*(undefined8 *)PTR_DAT_0608d648 /* "https://newapi.rollic.gs/v3/event" */,lVar8);
            lVar8 = *(long *)puVar3;
            if (*(int *)(lVar8 + 0xe0) == 0) {
              FUN_028c272c();
              lVar8 = *(long *)puVar3;
            }
            if (**(long **)(lVar8 + 0xb8) != 0) {
              ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar8 + 0xb8),uVar7);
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
  return;
}

