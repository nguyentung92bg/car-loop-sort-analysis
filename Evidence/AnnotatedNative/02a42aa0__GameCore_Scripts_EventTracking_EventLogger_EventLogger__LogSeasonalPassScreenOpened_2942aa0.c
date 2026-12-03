/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSeasonalPassScreenOpened
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassScreenOpened (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSeasonalPassScreenOpened
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassScreenOpened
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassScreenOpened_2942aa0
               (undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined4 uStack_54;
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646da18 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074718);
    FUN_028c25b8(PTR_DAT_06074720);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_06074418 /* "step" */);
    FUN_028c25b8(PTR_DAT_06074460 /* "event_id" */);
    FUN_028c25b8(PTR_DAT_06074768 /* "battle_pass_screen_opened" */);
    bRam000000000646da18 = 1;
  }
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  lVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214();
  if ((lVar11 != 0) && (*(long *)(lVar11 + 0x20) != 0)) {
    iVar1 = *(int *)(*(long *)(lVar11 + 0x20) + 0x50);
    lVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214();
    if ((lVar11 != 0) &&
       ((*(long *)(lVar11 + 0x20) != 0 &&
        (lVar11 = *(long *)(*(long *)(lVar11 + 0x20) + 0x40), lVar11 != 0)))) {
      iVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                        (lVar11,0);
      if (iVar8 <= iVar1) {
        iVar1 = iVar8;
      }
      lVar11 = ElephantSDK_Params__New_2dd9498(0);
      plVar12 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214
                                  ();
      if (((plVar12 != (long *)0x0) &&
          (uVar13 = (**(code **)(*plVar12 + 600))(plVar12,*(undefined8 *)(*plVar12 + 0x260)),
          lVar11 != 0)) &&
         (lVar11 = ElephantSDK_Params__Set_2dd97e4(lVar11,*(undefined8 *)PTR_DAT_06074460 /* "event_id" */,uVar13,0),
         lVar11 != 0)) {
        lVar11 = ElephantSDK_Params__Set_2dd94e8(lVar11,*(undefined8 *)PTR_DAT_06074418 /* "step" */,iVar1,0);
        uVar13 = *(undefined8 *)PTR_DAT_06074768 /* "battle_pass_screen_opened" */;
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
                  (param_1,lVar11);
        uVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
        puVar2 = PTR_DAT_0606d8f8;
        lVar9 = *(long *)puVar4;
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)puVar4;
        }
        uVar16 = **(undefined8 **)(lVar9 + 0xb8);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar16,0);
        puVar2 = PTR_DAT_06072c18;
        if ((uVar10 & 1) == 0) {
          return;
        }
        uVar16 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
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
        uVar14 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_54);
        uVar14 = System_String__Format_4d38604(*(undefined8 *)puVar5,uVar13,uVar14,lVar11,0);
        ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar6,uVar14,0);
        lVar9 = *(long *)puVar4;
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)puVar4;
        }
        uVar14 = **(undefined8 **)(lVar9 + 0xb8);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar3);
        }
        uVar10 = UnityEngine_Object__op_Equality_58695f4(uVar14,0,0);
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
          *(undefined4 *)(lVar9 + 0x118) = uVar7;
          lVar15 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
          if (lVar15 != 0) {
            *(undefined4 *)(lVar9 + 0x130) = *(undefined4 *)(lVar15 + 0x10);
            uVar10 = System_String__IsNullOrEmpty_4d38190(uVar16,0);
            if ((uVar10 & 1) != 0) {
              lVar15 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
              if ((lVar15 == 0) || (*(long *)(lVar15 + 0x20) == 0)) goto LAB_02ee0684;
              uVar16 = *(undefined8 *)(*(long *)(lVar15 + 0x20) + 0x18);
            }
            *(undefined8 *)(lVar9 + 0x120) = uVar16;
            thunk_FUN_028d9024(lVar9 + 0x120,uVar16);
            *(undefined8 *)(lVar9 + 0x128) = 0;
            lVar15 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
            if (lVar15 != 0) {
              uVar13 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar15,0);
              *(undefined8 *)(lVar9 + 0x2c0) = uVar13;
              thunk_FUN_028d9024(lVar9 + 0x2c0);
              if (lVar11 != 0) {
                if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                ElephantSDK_Elephant__MapParams_2de354c(lVar11,lVar9);
              }
              uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
              ElephantSDK_ElephantRequest___ctor_2ddaa78
                        (uVar13,*(undefined8 *)PTR_DAT_0608d648 /* "https://newapi.rollic.gs/v3/event" */,lVar9);
              lVar11 = *(long *)puVar4;
              if (*(int *)(lVar11 + 0xe0) == 0) {
                FUN_028c272c();
                lVar11 = *(long *)puVar4;
              }
              if (**(long **)(lVar11 + 0xb8) != 0) {
                ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar11 + 0xb8),uVar13);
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

