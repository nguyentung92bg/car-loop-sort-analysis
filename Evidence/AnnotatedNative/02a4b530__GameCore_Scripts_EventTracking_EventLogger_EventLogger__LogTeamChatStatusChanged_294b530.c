/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTeamChatStatusChanged
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamChatStatusChanged (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, bool isEnabled, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTeamChatStatusChanged
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamChatStatusChanged
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, bool isEnabled, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamChatStatusChanged_294b530
               (undefined8 param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_54;
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646da90 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_06074e10 /* "On" */);
    FUN_028c25b8(PTR_DAT_06074e18 /* "new_status" */);
    FUN_028c25b8(PTR_DAT_06074e20 /* "Off" */);
    FUN_028c25b8(PTR_DAT_06074e28 /* "team_chat_status_changed" */);
    FUN_028c25b8(PTR_DAT_06074d00 /* "capacity_fill_rate" */);
    bRam000000000646da90 = 1;
  }
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  lVar10 = ElephantSDK_Params__New_2dd9498(0);
  if (lVar10 != 0) {
    puVar1 = (undefined8 *)PTR_DAT_06074e10 /* "On" */;
    if ((param_2 & 1) == 0) {
      puVar1 = (undefined8 *)PTR_DAT_06074e20 /* "Off" */;
    }
    lVar10 = ElephantSDK_Params__Set_2dd97e4(lVar10,*(undefined8 *)PTR_DAT_06074e18 /* "new_status" */,*puVar1,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CapacityFillRate_2949c00();
    if (lVar10 != 0) {
      lVar10 = ElephantSDK_Params__Set_2ddc84c(lVar10,*(undefined8 *)PTR_DAT_06074d00 /* "capacity_fill_rate" */,0);
      uVar13 = *(undefined8 *)PTR_DAT_06074e28 /* "team_chat_status_changed" */;
      if ((bRam000000000646d9b3 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073130);
        FUN_028c25b8(PTR_DAT_06072c18);
        FUN_028c25b8(PTR_DAT_06073898);
        FUN_028c25b8(PTR_DAT_0606da48);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646d9b3 = 1;
      }
      puVar4 = PTR_DAT_06073130;
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                (param_1,lVar10);
      uVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
      puVar2 = PTR_DAT_0606d8f8;
      lVar8 = *(long *)puVar4;
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar4;
      }
      uVar14 = **(undefined8 **)(lVar8 + 0xb8);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar14,0);
      puVar2 = PTR_DAT_06072c18;
      if ((uVar9 & 1) == 0) {
        return;
      }
      uVar14 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                         (param_1);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      puVar2 = PTR_DAT_06072c18;
      if ((bRam00000000064701cf & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06072c18);
        bRam00000000064701cf = 1;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar6 = PTR_DAT_0608d638 /* "EVENT" */;
      puVar5 = PTR_DAT_0608d630 /* "Event: {0}, Level: {1}, Parameters: {2}" */;
      puVar4 = PTR_DAT_06073130;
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
      puVar3 = PTR_DAT_0606d8f8;
      uStack_54 = uVar7;
      uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_54);
      uVar11 = System_String__Format_4d38604(*(undefined8 *)puVar5,uVar13,uVar11,lVar10,0);
      ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar6,uVar11,0);
      lVar8 = *(long *)puVar4;
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar4;
      }
      uVar11 = **(undefined8 **)(lVar8 + 0xb8);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar3);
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
        *(undefined8 *)(lVar8 + 0x110) = uVar13;
        thunk_FUN_028d9024(lVar8 + 0x110,uVar13);
        *(undefined4 *)(lVar8 + 0x118) = uVar7;
        lVar12 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
        if (lVar12 != 0) {
          *(undefined4 *)(lVar8 + 0x130) = *(undefined4 *)(lVar12 + 0x10);
          uVar9 = System_String__IsNullOrEmpty_4d38190(uVar14,0);
          if ((uVar9 & 1) != 0) {
            lVar12 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
            if ((lVar12 == 0) || (*(long *)(lVar12 + 0x20) == 0)) goto LAB_02ee0684;
            uVar14 = *(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x18);
          }
          *(undefined8 *)(lVar8 + 0x120) = uVar14;
          thunk_FUN_028d9024(lVar8 + 0x120,uVar14);
          *(undefined8 *)(lVar8 + 0x128) = 0;
          lVar12 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
          if (lVar12 != 0) {
            uVar13 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar12,0);
            *(undefined8 *)(lVar8 + 0x2c0) = uVar13;
            thunk_FUN_028d9024(lVar8 + 0x2c0);
            if (lVar10 != 0) {
              if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                FUN_028c272c();
              }
              ElephantSDK_Elephant__MapParams_2de354c(lVar10,lVar8);
            }
            uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
            ElephantSDK_ElephantRequest___ctor_2ddaa78(uVar13,*(undefined8 *)PTR_DAT_0608d648 /* "https://newapi.rollic.gs/v3/event" */,lVar8)
            ;
            lVar10 = *(long *)puVar4;
            if (*(int *)(lVar10 + 0xe0) == 0) {
              FUN_028c272c();
              lVar10 = *(long *)puVar4;
            }
            if (**(long **)(lVar10 + 0xb8) != 0) {
              ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar10 + 0xb8),uVar13);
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

