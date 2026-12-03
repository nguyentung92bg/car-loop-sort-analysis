/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogWithInventoryParams
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* eventName, ElephantSDK_Params_o* parameters, System_Nullable_int__o level, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogWithInventoryParams
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* eventName,
   ElephantSDK_Params_o* parameters, System_Nullable_int__o level, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
               (undefined8 param_1,undefined8 param_2,long param_3,ulong param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined4 uStack_54;
  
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
            (param_1,param_3);
  if ((param_4 & 0xff) == 0) {
    uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  }
  else {
    uVar6 = (undefined4)(param_4 >> 0x20);
  }
  puVar1 = PTR_DAT_0606d8f8;
  lVar7 = *(long *)puVar3;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar3;
  }
  uVar11 = **(undefined8 **)(lVar7 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
  puVar3 = PTR_DAT_06072c18;
  if ((uVar8 & 1) == 0) {
    return;
  }
  uVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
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
  uVar9 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_54);
  uVar9 = System_String__Format_4d38604(*(undefined8 *)puVar4,param_2,uVar9,param_3,0);
  ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar9,0);
  lVar7 = *(long *)puVar1;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar1;
  }
  uVar9 = **(undefined8 **)(lVar7 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar8 = UnityEngine_Object__op_Equality_58695f4(uVar9,0,0);
  puVar3 = PTR_DAT_0608d530 /* "Elephant SDK isn't working correctly, make sure you put Elephant prefab into your first scene.." */;
  if ((uVar8 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
      FUN_028c272c();
    }
    UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar3,0);
    return;
  }
  lVar7 = ElephantSDK_EventData__CreateEventData_2ddab10();
  if (lVar7 != 0) {
    *(undefined8 *)(lVar7 + 0x110) = param_2;
    thunk_FUN_028d9024(lVar7 + 0x110,param_2);
    *(undefined4 *)(lVar7 + 0x118) = uVar6;
    lVar10 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
    if (lVar10 != 0) {
      *(undefined4 *)(lVar7 + 0x130) = *(undefined4 *)(lVar10 + 0x10);
      uVar8 = System_String__IsNullOrEmpty_4d38190(uVar11,0);
      if ((uVar8 & 1) != 0) {
        lVar10 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
        if ((lVar10 == 0) || (*(long *)(lVar10 + 0x20) == 0)) goto LAB_02ee0684;
        uVar11 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x18);
      }
      *(undefined8 *)(lVar7 + 0x120) = uVar11;
      thunk_FUN_028d9024(lVar7 + 0x120,uVar11);
      *(undefined8 *)(lVar7 + 0x128) = 0;
      lVar10 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
      if (lVar10 != 0) {
        uVar11 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar10,0);
        *(undefined8 *)(lVar7 + 0x2c0) = uVar11;
        thunk_FUN_028d9024(lVar7 + 0x2c0);
        if (param_3 != 0) {
          if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
            FUN_028c272c();
          }
          ElephantSDK_Elephant__MapParams_2de354c(param_3,lVar7);
        }
        uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
        ElephantSDK_ElephantRequest___ctor_2ddaa78(uVar11,*(undefined8 *)PTR_DAT_0608d648 /* "https://newapi.rollic.gs/v3/event" */,lVar7);
        lVar7 = *(long *)puVar1;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar1;
        }
        if (**(long **)(lVar7 + 0xb8) != 0) {
          ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar7 + 0xb8),uVar11);
          return;
        }
      }
    }
  }
LAB_02ee0684:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

