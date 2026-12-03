/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$SetRewardClaimData
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__SetRewardClaimData (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$SetRewardClaimData
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__SetRewardClaimData
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, int32_t index, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__SetRewardClaimData_2a7c480
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  int *piVar16;
  undefined8 uVar17;
  undefined4 uStack_54;
  
  if ((bRam000000000646e521 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e521 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__SetRewardClaimData_2a79670
              (*(long *)(param_1 + 0x20),param_2);
    if (*(long *)(param_1 + 0x20) != 0) {
      *(undefined1 *)(*(long *)(param_1 + 0x20) + 0x5c) = 0;
      puVar1 = PTR_DAT_060713c8;
      if ((bRam000000000646e526 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060713c8);
        bRam000000000646e526 = 1;
      }
      puVar3 = PTR_DAT_06073c58;
      lVar13 = **(long **)(*(long *)puVar1 + 0xb8);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((bRam000000000646da39 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073f18,0);
        FUN_028c25b8(PTR_DAT_06073c58);
        FUN_028c25b8(PTR_DAT_06074910);
        FUN_028c25b8(PTR_DAT_06074948);
        FUN_028c25b8(PTR_DAT_06074460);
        FUN_028c25b8(PTR_DAT_06074978);
        FUN_028c25b8(PTR_DAT_06074900);
        bRam000000000646da39 = 1;
      }
      if (**(char **)(*(long *)puVar3 + 0xb8) != '\0') {
        return;
      }
      lVar8 = ElephantSDK_Params__New_2dd9498(0);
      plVar9 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                                 (lVar13);
      if ((plVar9 != (long *)0x0) &&
         (uVar10 = (**(code **)(*plVar9 + 600))(plVar9,*(undefined8 *)(*plVar9 + 0x260)), lVar8 != 0
         )) {
        lVar8 = ElephantSDK_Params__Set_2dd97e4(lVar8,*(undefined8 *)PTR_DAT_06074460,uVar10,0);
        lVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                           (lVar13);
        if ((lVar11 != 0) && ((*(long *)(lVar11 + 0x20) != 0 && (lVar8 != 0)))) {
          lVar8 = ElephantSDK_Params__Set_2dd94e8
                            (lVar8,*(undefined8 *)PTR_DAT_06074900,
                             *(undefined4 *)(*(long *)(lVar11 + 0x20) + 0x60),0);
          lVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                             (lVar13);
          if ((lVar11 != 0) &&
             (plVar9 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_StageData_2a79adc
                                         (lVar11,0), plVar9 != (long *)0x0)) {
            lVar11 = *plVar9;
            uVar15 = (ulong)*(ushort *)(lVar11 + 0x12e);
            if (uVar15 != 0) {
              piVar16 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_06074910) {
                  puVar12 = (undefined8 *)(lVar11 + (long)(*piVar16 + 2) * 0x10 + 0x138);
                  goto LAB_02a45b60;
                }
                uVar15 = uVar15 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar15 != 0);
            }
            puVar12 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06074910,2);
LAB_02a45b60:
            uVar7 = (*(code *)*puVar12)(plVar9,puVar12[1]);
            uVar10 = *(undefined8 *)PTR_DAT_06074948;
            lVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                               (lVar13);
            if (((lVar11 != 0) && (*(long *)(lVar11 + 0x20) != 0)) && (lVar8 != 0)) {
              lVar8 = ElephantSDK_Params__Set_2dd94e8
                                (lVar8,uVar10,
                                 *(int *)(*(long *)(lVar11 + 0x20) + 0x50) + (uVar7 & 1),0);
              uVar10 = *(undefined8 *)PTR_DAT_06074978;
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
                        (lVar13,lVar8);
              uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58
                                ();
              puVar1 = PTR_DAT_0606d8f8;
              lVar11 = *(long *)puVar3;
              if (*(int *)(lVar11 + 0xe0) == 0) {
                FUN_028c272c();
                lVar11 = *(long *)puVar3;
              }
              uVar17 = **(undefined8 **)(lVar11 + 0xb8);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar1);
              }
              uVar15 = UnityEngine_Object__op_Implicit_586c418(uVar17,0);
              puVar1 = PTR_DAT_06072c18;
              if ((uVar15 & 1) == 0) {
                return;
              }
              uVar17 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                                 (lVar13);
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
              puVar5 = PTR_DAT_0608d638;
              puVar4 = PTR_DAT_0608d630;
              puVar3 = PTR_DAT_06073130;
              puVar1 = PTR_DAT_0606e950;
              if ((bRam00000000064701dc & 1) == 0) {
                FUN_028c25b8(PTR_DAT_0606d9b0);
                FUN_028c25b8(PTR_DAT_06073130);
                FUN_028c25b8(PTR_DAT_0608d640);
                FUN_028c25b8(PTR_DAT_06072c18);
                FUN_028c25b8(PTR_DAT_0606e950);
                FUN_028c25b8(PTR_DAT_0606d8f8);
                FUN_028c25b8(PTR_DAT_0608d630);
                FUN_028c25b8(PTR_DAT_0608d530);
                FUN_028c25b8(PTR_DAT_0608d648);
                FUN_028c25b8(PTR_DAT_0608d638);
                bRam00000000064701dc = 1;
              }
              puVar2 = PTR_DAT_0606d8f8;
              uStack_54 = uVar6;
              uVar14 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
              uVar14 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar10,uVar14,lVar8,0);
              ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar14,0);
              lVar13 = *(long *)puVar3;
              if (*(int *)(lVar13 + 0xe0) == 0) {
                FUN_028c272c();
                lVar13 = *(long *)puVar3;
              }
              uVar14 = **(undefined8 **)(lVar13 + 0xb8);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar2);
              }
              uVar15 = UnityEngine_Object__op_Equality_58695f4(uVar14,0,0);
              puVar1 = PTR_DAT_0608d530;
              if ((uVar15 & 1) != 0) {
                if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar1,0);
                return;
              }
              lVar13 = ElephantSDK_EventData__CreateEventData_2ddab10();
              if (lVar13 != 0) {
                *(undefined8 *)(lVar13 + 0x110) = uVar10;
                thunk_FUN_028d9024(lVar13 + 0x110,uVar10);
                *(undefined4 *)(lVar13 + 0x118) = uVar6;
                lVar11 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
                if (lVar11 != 0) {
                  *(undefined4 *)(lVar13 + 0x130) = *(undefined4 *)(lVar11 + 0x10);
                  uVar15 = System_String__IsNullOrEmpty_4d38190(uVar17,0);
                  if ((uVar15 & 1) != 0) {
                    lVar11 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                    if ((lVar11 == 0) || (*(long *)(lVar11 + 0x20) == 0)) goto LAB_02ee0684;
                    uVar17 = *(undefined8 *)(*(long *)(lVar11 + 0x20) + 0x18);
                  }
                  *(undefined8 *)(lVar13 + 0x120) = uVar17;
                  thunk_FUN_028d9024(lVar13 + 0x120,uVar17);
                  *(undefined8 *)(lVar13 + 0x128) = 0;
                  lVar11 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
                  if (lVar11 != 0) {
                    uVar10 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar11,0);
                    *(undefined8 *)(lVar13 + 0x2c0) = uVar10;
                    thunk_FUN_028d9024(lVar13 + 0x2c0);
                    if (lVar8 != 0) {
                      if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                        FUN_028c272c();
                      }
                      ElephantSDK_Elephant__MapParams_2de354c(lVar8,lVar13);
                    }
                    uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                    ElephantSDK_ElephantRequest___ctor_2ddaa78
                              (uVar10,*(undefined8 *)PTR_DAT_0608d648,lVar13);
                    lVar13 = *(long *)puVar3;
                    if (*(int *)(lVar13 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar13 = *(long *)puVar3;
                    }
                    if (**(long **)(lVar13 + 0xb8) != 0) {
                      ElephantSDK_ElephantCore__AddToQueue_2de2ed4
                                (**(long **)(lVar13 + 0xb8),uVar10);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

