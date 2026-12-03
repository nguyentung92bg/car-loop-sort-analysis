/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTeamCoopProgress
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopProgress (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t amount, int32_t userFinalAmount, int32_t teamFinalAmount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTeamCoopProgress
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopProgress
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t amount, int32_t
   userFinalAmount, int32_t teamFinalAmount, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopProgress_2947a40
               (long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_54;
  
  puVar1 = PTR_DAT_06074ab8;
  if ((bRam000000000646da53 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074288);
    FUN_028c25b8(PTR_DAT_06074ac0);
    FUN_028c25b8(PTR_DAT_06074ab8);
    FUN_028c25b8(PTR_DAT_06074ac8 /* "_progress" */);
    bRam000000000646da53 = 1;
  }
  lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass242_0___ctor_295d650
            (lVar12,0);
  puVar1 = PTR_DAT_06074288;
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar12 + 0x10) = param_2;
  *(undefined4 *)(lVar12 + 0x14) = param_3;
  *(undefined4 *)(lVar12 + 0x18) = param_4;
  puVar4 = PTR_DAT_06074ac8 /* "_progress" */;
  puVar3 = PTR_DAT_06074ac0;
  lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action_object____ctor_3688f8c(lVar13,lVar12,*(undefined8 *)puVar3,0);
  puVar1 = PTR_DAT_06073c58;
  lVar12 = *(long *)puVar4;
  if ((bRam000000000646da4d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074a30);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06074460 /* "event_id" */);
    FUN_028c25b8(PTR_DAT_06074900 /* "segment" */);
    bRam000000000646da4d = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  lVar8 = ElephantSDK_Params__New_2dd9498(0);
  puVar1 = PTR_DAT_06074a30;
  if (((*(long *)(param_1 + 0x68) != 0) &&
      (plVar9 = (long *)System_Lazy_object___get_Value_34b5d60
                                  (*(long *)(param_1 + 0x68),*(undefined8 *)PTR_DAT_06074a30),
      plVar9 != (long *)0x0)) &&
     (uVar10 = (**(code **)(*plVar9 + 600))(plVar9,*(undefined8 *)(*plVar9 + 0x260)), lVar8 != 0)) {
    lVar8 = ElephantSDK_Params__Set_2dd97e4(lVar8,*(undefined8 *)PTR_DAT_06074460 /* "event_id" */,uVar10,0);
    if (((*(long *)(param_1 + 0x68) != 0) &&
        (lVar11 = System_Lazy_object___get_Value_34b5d60
                            (*(long *)(param_1 + 0x68),*(undefined8 *)puVar1), lVar11 != 0)) &&
       ((*(long *)(lVar11 + 0x20) != 0 && (lVar8 != 0)))) {
      ElephantSDK_Params__Set_2dd94e8
                (lVar8,*(undefined8 *)PTR_DAT_06074900 /* "segment" */,
                 *(undefined4 *)(*(long *)(lVar11 + 0x20) + 0x88),0);
      if (lVar13 != 0) {
        (**(code **)(lVar13 + 0x18))
                  (*(undefined8 *)(lVar13 + 0x40),lVar8,*(undefined8 *)(lVar13 + 0x28));
      }
      plVar9 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
      if (((*(long *)(param_1 + 0x68) != 0) &&
          (lVar13 = System_Lazy_object___get_Value_34b5d60
                              (*(long *)(param_1 + 0x68),*(undefined8 *)puVar1), lVar13 != 0)) &&
         (lVar13 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_EventLogName_2a51fb4
                             (lVar13,0), plVar9 != (long *)0x0)) {
        if ((lVar13 != 0) &&
           (lVar11 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar9 + 0x40)), lVar11 == 0)) {
LAB_02a46f68:
          uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar10,0);
        }
        if ((int)plVar9[3] != 0) {
          plVar9[4] = lVar13;
          thunk_FUN_028d9024(plVar9 + 4,lVar13);
          if ((lVar12 != 0) &&
             (lVar13 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar9 + 0x40)), lVar13 == 0))
          goto LAB_02a46f68;
          if (1 < *(uint *)(plVar9 + 3)) {
            plVar9[5] = lVar12;
            thunk_FUN_028d9024(plVar9 + 5,lVar12);
            if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                               (plVar9,0);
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
            uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58
                              ();
            puVar1 = PTR_DAT_0606d8f8;
            lVar12 = *(long *)puVar3;
            if (*(int *)(lVar12 + 0xe0) == 0) {
              FUN_028c272c();
              lVar12 = *(long *)puVar3;
            }
            uVar15 = **(undefined8 **)(lVar12 + 0xb8);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar1);
            }
            uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar15,0);
            puVar1 = PTR_DAT_06072c18;
            if ((uVar7 & 1) == 0) {
              return;
            }
            uVar15 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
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
            uVar14 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
            uVar14 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar10,uVar14,lVar8,0);
            ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar14,0);
            lVar12 = *(long *)puVar3;
            if (*(int *)(lVar12 + 0xe0) == 0) {
              FUN_028c272c();
              lVar12 = *(long *)puVar3;
            }
            uVar14 = **(undefined8 **)(lVar12 + 0xb8);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar2);
            }
            uVar7 = UnityEngine_Object__op_Equality_58695f4(uVar14,0,0);
            puVar1 = PTR_DAT_0608d530 /* "Elephant SDK isn't working correctly, make sure you put Elephant prefab into your first scene.." */;
            if ((uVar7 & 1) != 0) {
              if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                FUN_028c272c();
              }
              UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar1,0);
              return;
            }
            lVar12 = ElephantSDK_EventData__CreateEventData_2ddab10();
            if (lVar12 != 0) {
              *(undefined8 *)(lVar12 + 0x110) = uVar10;
              thunk_FUN_028d9024(lVar12 + 0x110,uVar10);
              *(undefined4 *)(lVar12 + 0x118) = uVar6;
              lVar13 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
              if (lVar13 != 0) {
                *(undefined4 *)(lVar12 + 0x130) = *(undefined4 *)(lVar13 + 0x10);
                uVar7 = System_String__IsNullOrEmpty_4d38190(uVar15,0);
                if ((uVar7 & 1) != 0) {
                  lVar13 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                  if ((lVar13 == 0) || (*(long *)(lVar13 + 0x20) == 0)) goto LAB_02ee0684;
                  uVar15 = *(undefined8 *)(*(long *)(lVar13 + 0x20) + 0x18);
                }
                *(undefined8 *)(lVar12 + 0x120) = uVar15;
                thunk_FUN_028d9024(lVar12 + 0x120,uVar15);
                *(undefined8 *)(lVar12 + 0x128) = 0;
                lVar13 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
                if (lVar13 != 0) {
                  uVar10 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar13,0);
                  *(undefined8 *)(lVar12 + 0x2c0) = uVar10;
                  thunk_FUN_028d9024(lVar12 + 0x2c0);
                  if (lVar8 != 0) {
                    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    ElephantSDK_Elephant__MapParams_2de354c(lVar8,lVar12);
                  }
                  uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                  ElephantSDK_ElephantRequest___ctor_2ddaa78
                            (uVar10,*(undefined8 *)PTR_DAT_0608d648 /* "https://newapi.rollic.gs/v3/event" */,lVar12);
                  lVar12 = *(long *)puVar3;
                  if (*(int *)(lVar12 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar12 = *(long *)puVar3;
                  }
                  if (**(long **)(lVar12 + 0xb8) != 0) {
                    ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar12 + 0xb8),uVar10);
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
        FUN_028c2854();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

