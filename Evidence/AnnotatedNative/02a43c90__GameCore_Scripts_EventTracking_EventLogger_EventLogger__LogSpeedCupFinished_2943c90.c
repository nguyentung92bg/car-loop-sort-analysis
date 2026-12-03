/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSpeedCupFinished
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSpeedCupFinished (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* finishReason, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSpeedCupFinished
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSpeedCupFinished
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o*
   finishReason, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSpeedCupFinished_2943c90
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  int *piVar17;
  long *plVar18;
  long *plVar19;
  undefined8 uVar20;
  int iVar21;
  double dVar22;
  double dVar23;
  float fVar24;
  undefined4 uStack_54;
  double in_stack_ffffffffffffffc8;
  
  puVar1 = PTR_DAT_06074828;
  if ((bRam000000000646da26 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074288);
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06074810);
    FUN_028c25b8(PTR_DAT_06074838);
    FUN_028c25b8(PTR_DAT_06074828);
    FUN_028c25b8(PTR_DAT_06074840 /* "speed_cup_finished" */);
    FUN_028c25b8(PTR_DAT_06074488 /* "time_out" */);
    FUN_028c25b8(PTR_DAT_06074498 /* "completed" */);
    bRam000000000646da26 = 1;
  }
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass188_0___ctor_295cb5c
            (lVar9,0);
  if (lVar9 == 0) {
LAB_02a44074:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar18 = (long *)(lVar9 + 0x10);
  *plVar18 = param_2;
  thunk_FUN_028d9024(plVar18,param_2);
  if (*(long *)(param_1 + 0x50) == 0) goto LAB_02a44074;
  lVar10 = System_Lazy_object___get_Value_34b5d60
                     (*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_06074810);
  plVar19 = (long *)(lVar9 + 0x20);
  *plVar19 = lVar10;
  thunk_FUN_028d9024(plVar19,lVar10);
  if ((*plVar19 == 0) ||
     (plVar11 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_StageData_2a940ec
                                  (*plVar19,0), puVar1 = PTR_DAT_06074830, plVar11 == (long *)0x0))
  goto LAB_02a44074;
  lVar10 = *plVar11;
  uVar16 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar16 != 0) {
    piVar17 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_06074830) {
        puVar12 = (undefined8 *)(lVar10 + (long)(*piVar17 + 2) * 0x10 + 0x138);
        goto LAB_02a43dfc;
      }
      uVar16 = uVar16 - 1;
      piVar17 = piVar17 + 4;
    } while (uVar16 != 0);
  }
  puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_06074830,2);
LAB_02a43dfc:
  uVar7 = (*(code *)*puVar12)(plVar11,puVar12[1]);
  if (*plVar18 == 0) {
    plVar11 = (long *)PTR_DAT_06074498 /* "completed" */;
    if ((uVar7 & 1) == 0) {
      plVar11 = (long *)PTR_DAT_06074488 /* "time_out" */;
    }
    *plVar18 = *plVar11;
    thunk_FUN_028d9024(plVar18);
  }
  if ((*plVar19 == 0) ||
     (plVar18 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_StageData_2a940ec
                                  (*plVar19,0), plVar18 == (long *)0x0)) goto LAB_02a44074;
  lVar10 = *plVar18;
  uVar16 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar16 != 0) {
    piVar17 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_060743f8) {
        puVar12 = (undefined8 *)(lVar10 + (long)*piVar17 * 0x10 + 0x138);
        goto LAB_02a43ea8;
      }
      uVar16 = uVar16 - 1;
      piVar17 = piVar17 + 4;
    } while (uVar16 != 0);
  }
  puVar12 = (undefined8 *)FUN_028afe54(plVar18,*(long *)PTR_DAT_060743f8,0);
LAB_02a43ea8:
  iVar8 = (*(code *)*puVar12)(plVar18,puVar12[1]);
  *(uint *)(lVar9 + 0x18) = iVar8 + (uVar7 & 1);
  if ((*(long *)(lVar9 + 0x20) == 0) ||
     (plVar18 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_StageData_2a940ec
                                  (*(long *)(lVar9 + 0x20),0), plVar18 == (long *)0x0))
  goto LAB_02a44074;
  lVar10 = *plVar18;
  uVar16 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar16 != 0) {
    piVar17 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar17 + -2) == *(long *)puVar1) {
        puVar12 = (undefined8 *)(lVar10 + (long)(*piVar17 + 3) * 0x10 + 0x138);
        goto LAB_02a43f2c;
      }
      uVar16 = uVar16 - 1;
      piVar17 = piVar17 + 4;
    } while (uVar16 != 0);
  }
  puVar12 = (undefined8 *)FUN_028afe54(plVar18,*(long *)puVar1,3);
LAB_02a43f2c:
  iVar8 = (*(code *)*puVar12)(plVar18,puVar12[1]);
  iVar21 = *(int *)(lVar9 + 0x18);
  if (iVar8 < 2) {
    iVar8 = 1;
  }
  if (cRam000000000646d650 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d650 = '\x01';
  }
  fVar24 = ((float)iVar21 / (float)iVar8) * 100.0;
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar4 = PTR_DAT_06074840 /* "speed_cup_finished" */;
  puVar3 = PTR_DAT_06074838;
  puVar1 = PTR_DAT_06074288;
  dVar23 = (double)fVar24;
  dVar22 = (double)FUN_05c86cb0(dVar23,&stack0xffffffffffffffc8);
  if (0.0 <= fVar24) {
    if (dVar22 == 0.5) {
      dVar22 = 1.0;
      goto LAB_02a43ff0;
    }
    in_stack_ffffffffffffffc8 = (double)(long)(dVar23 + 0.5);
  }
  else if (dVar22 == -0.5) {
    dVar22 = -1.0;
LAB_02a43ff0:
    if (((long)in_stack_ffffffffffffffc8 & 1U) != 0) {
      in_stack_ffffffffffffffc8 = in_stack_ffffffffffffffc8 + dVar22;
    }
  }
  else {
    in_stack_ffffffffffffffc8 = (double)(long)(dVar23 + -0.5);
  }
  iVar8 = -0x80000000;
  if (in_stack_ffffffffffffffc8 != INFINITY) {
    iVar8 = (int)in_stack_ffffffffffffffc8;
  }
  *(int *)(lVar9 + 0x28) = iVar8;
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action_object____ctor_3688f8c(lVar10,lVar9,*(undefined8 *)puVar3,0);
  puVar1 = PTR_DAT_06073c58;
  uVar15 = *(undefined8 *)puVar4;
  if ((bRam000000000646da24 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58);
    bRam000000000646da24 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetDefaultSpeedRaceParams_2943a98
                    (param_1);
  if (lVar10 != 0) {
    (**(code **)(lVar10 + 0x18))
              (*(undefined8 *)(lVar10 + 0x40),lVar9,*(undefined8 *)(lVar10 + 0x28));
  }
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
            (param_1,lVar9);
  uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  puVar1 = PTR_DAT_0606d8f8;
  lVar10 = *(long *)puVar3;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *(long *)puVar3;
  }
  uVar20 = **(undefined8 **)(lVar10 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar16 = UnityEngine_Object__op_Implicit_586c418(uVar20,0);
  puVar1 = PTR_DAT_06072c18;
  if ((uVar16 & 1) == 0) {
    return;
  }
  uVar20 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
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
  uVar13 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
  uVar13 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar15,uVar13,lVar9,0);
  ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar13,0);
  lVar10 = *(long *)puVar3;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *(long *)puVar3;
  }
  uVar13 = **(undefined8 **)(lVar10 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar16 = UnityEngine_Object__op_Equality_58695f4(uVar13,0,0);
  puVar1 = PTR_DAT_0608d530 /* "Elephant SDK isn't working correctly, make sure you put Elephant prefab into your first scene.." */;
  if ((uVar16 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
      FUN_028c272c();
    }
    UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar1,0);
    return;
  }
  lVar10 = ElephantSDK_EventData__CreateEventData_2ddab10();
  if (lVar10 != 0) {
    *(undefined8 *)(lVar10 + 0x110) = uVar15;
    thunk_FUN_028d9024(lVar10 + 0x110,uVar15);
    *(undefined4 *)(lVar10 + 0x118) = uVar6;
    lVar14 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
    if (lVar14 != 0) {
      *(undefined4 *)(lVar10 + 0x130) = *(undefined4 *)(lVar14 + 0x10);
      uVar16 = System_String__IsNullOrEmpty_4d38190(uVar20,0);
      if ((uVar16 & 1) != 0) {
        lVar14 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
        if ((lVar14 == 0) || (*(long *)(lVar14 + 0x20) == 0)) goto LAB_02ee0684;
        uVar20 = *(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x18);
      }
      *(undefined8 *)(lVar10 + 0x120) = uVar20;
      thunk_FUN_028d9024(lVar10 + 0x120,uVar20);
      *(undefined8 *)(lVar10 + 0x128) = 0;
      lVar14 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
      if (lVar14 != 0) {
        uVar15 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar14,0);
        *(undefined8 *)(lVar10 + 0x2c0) = uVar15;
        thunk_FUN_028d9024(lVar10 + 0x2c0);
        if (lVar9 != 0) {
          if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
            FUN_028c272c();
          }
          ElephantSDK_Elephant__MapParams_2de354c(lVar9,lVar10);
        }
        uVar15 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
        ElephantSDK_ElephantRequest___ctor_2ddaa78(uVar15,*(undefined8 *)PTR_DAT_0608d648 /* "https://newapi.rollic.gs/v3/event" */,lVar10);
        lVar9 = *(long *)puVar3;
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)puVar3;
        }
        if (**(long **)(lVar9 + 0xb8) != 0) {
          ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar9 + 0xb8),uVar15);
          return;
        }
      }
    }
  }
LAB_02ee0684:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

