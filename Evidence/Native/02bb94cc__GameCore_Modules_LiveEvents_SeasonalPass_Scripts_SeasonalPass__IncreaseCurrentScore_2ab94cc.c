/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$IncreaseCurrentScore
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__IncreaseCurrentScore (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t deltaScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$IncreaseCurrentScore
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__IncreaseCurrentScore
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t deltaScore,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__IncreaseCurrentScore_2ab94cc
               (long *param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined4 uStack_54;
  
  puVar1 = PTR_DAT_06074780;
  if ((bRam000000000646e705 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c958);
                    /* try { // try from 02bb9504 to 02cb9513 has its CatchHandler @ 02bb9514 */
    FUN_028c25b8(PTR_DAT_06074780);
                    /* catch() { ... } // from try @ 02bb9420 with catch @ 02bb9514
                       catch() { ... } // from try @ 02bb9504 with catch @ 02bb9514 */
                    /* try { // try from 02bb9518 to 02cb951b has its CatchHandler @ 02bb9524 */
    FUN_028c25b8(PTR_DAT_0607c810);
                    /* try { // try from 02bb951c to 02cb9527 has its CatchHandler @ 02bb8a70 */
                    /* catch() { ... } // from try @ 02bb9408 with catch @ 02bb9524
                       catch() { ... } // from try @ 02bb9518 with catch @ 02bb9524 */
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e705 = 1;
  }
  lVar11 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                     (param_1,*(undefined8 *)puVar1);
  plVar12 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                              (param_1);
  puVar4 = PTR_DAT_060743f8;
  if (plVar12 != (long *)0x0) {
    lVar15 = *plVar12;
    uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar16 != 0) {
      piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar13 = (undefined8 *)(lVar15 + (long)*piVar17 * 0x10 + 0x138);
          goto LAB_02bb95b0;
        }
        uVar16 = uVar16 - 1;
        piVar17 = piVar17 + 4;
      } while (uVar16 != 0);
    }
    puVar13 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_060743f8,0);
LAB_02bb95b0:
    uVar6 = (*(code *)*puVar13)(plVar12,puVar13[1]);
    puVar5 = PTR_DAT_0607c958;
    puVar3 = PTR_DAT_060713c8;
    if (lVar11 != 0) {
      iVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__GetCollectedCoinAmountFromBank_2ab578c
                        (lVar11,uVar6);
      _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___IncreaseCurrentScore_45c4c6c
                (param_1,param_2,*(undefined8 *)puVar5);
      _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetStageIndex_2ab91e4(param_1)
      ;
      if (0 < param_2) {
        if (**(long **)(*(long *)puVar3 + 0xb8) == 0) goto LAB_02bb9794;
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassProgress_29424a0
                  (**(long **)(*(long *)puVar3 + 0xb8),param_2,0);
      }
      lVar11 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                         (param_1,*(undefined8 *)puVar1);
      plVar12 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                  (param_1);
      if (plVar12 != (long *)0x0) {
        lVar15 = *plVar12;
        uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar16 != 0) {
          piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar17 + -2) == *(long *)puVar4) {
              puVar13 = (undefined8 *)(lVar15 + (long)*piVar17 * 0x10 + 0x138);
              goto LAB_02bb9688;
            }
            uVar16 = uVar16 - 1;
            piVar17 = piVar17 + 4;
          } while (uVar16 != 0);
        }
        puVar13 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar4,0);
LAB_02bb9688:
        uVar6 = (*(code *)*puVar13)(plVar12,puVar13[1]);
        if (lVar11 != 0) {
          iVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__GetCollectedCoinAmountFromBank_2ab578c
                            (lVar11,uVar6);
          if (iVar8 - iVar7 != 0 && iVar7 <= iVar8) {
            if (**(long **)(*(long *)puVar3 + 0xb8) == 0) goto LAB_02bb9794;
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassBankProgress_2942e90
                      (**(long **)(*(long *)puVar3 + 0xb8),iVar8 - iVar7,0);
          }
          iVar7 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
          plVar12 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                      (param_1);
          if (plVar12 != (long *)0x0) {
            lVar11 = *plVar12;
            uVar16 = (ulong)*(ushort *)(lVar11 + 0x12e);
            if (uVar16 != 0) {
              piVar17 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_0607c810) {
                  puVar13 = (undefined8 *)(lVar11 + (long)(*piVar17 + 4) * 0x10 + 0x138);
                  goto LAB_02bb9744;
                }
                uVar16 = uVar16 - 1;
                piVar17 = piVar17 + 4;
              } while (uVar16 != 0);
            }
            puVar13 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_0607c810,4);
LAB_02bb9744:
            iVar8 = (*(code *)*puVar13)(plVar12,puVar13[1]);
            puVar1 = PTR_DAT_06073c58;
            if (iVar7 < iVar8) {
              return;
            }
            lVar11 = **(long **)(*(long *)puVar3 + 0xb8);
            if (lVar11 != 0) {
              if ((bRam000000000646da1d & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06073c58,0);
                FUN_028c25b8(PTR_DAT_06074460);
                FUN_028c25b8(PTR_DAT_06074798);
                bRam000000000646da1d = 1;
              }
              if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
                return;
              }
              lVar15 = ElephantSDK_Params__New_2dd9498(0);
              plVar12 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214
                                          ();
              if ((plVar12 == (long *)0x0) ||
                 (uVar10 = (**(code **)(*plVar12 + 600))(plVar12,*(undefined8 *)(*plVar12 + 0x260)),
                 lVar15 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar15 = ElephantSDK_Params__Set_2dd97e4
                                 (lVar15,*(undefined8 *)PTR_DAT_06074460,uVar10,0);
              uVar10 = *(undefined8 *)PTR_DAT_06074798;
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
                        (lVar11,lVar15);
              uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58
                                ();
              puVar1 = PTR_DAT_0606d8f8;
              lVar9 = *(long *)puVar4;
              if (*(int *)(lVar9 + 0xe0) == 0) {
                FUN_028c272c();
                lVar9 = *(long *)puVar4;
              }
              uVar18 = **(undefined8 **)(lVar9 + 0xb8);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar1);
              }
              uVar16 = UnityEngine_Object__op_Implicit_586c418(uVar18,0);
              puVar1 = PTR_DAT_06072c18;
              if ((uVar16 & 1) == 0) {
                return;
              }
              uVar18 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                                 (lVar11);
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
              puVar3 = PTR_DAT_0608d630;
              puVar4 = PTR_DAT_06073130;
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
              uVar14 = System_String__Format_4d38604(*(undefined8 *)puVar3,uVar10,uVar14,lVar15,0);
              ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar14,0);
              lVar11 = *(long *)puVar4;
              if (*(int *)(lVar11 + 0xe0) == 0) {
                FUN_028c272c();
                lVar11 = *(long *)puVar4;
              }
              uVar14 = **(undefined8 **)(lVar11 + 0xb8);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar2);
              }
              uVar16 = UnityEngine_Object__op_Equality_58695f4(uVar14,0,0);
              puVar1 = PTR_DAT_0608d530;
              if ((uVar16 & 1) != 0) {
                if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar1,0);
                return;
              }
              lVar11 = ElephantSDK_EventData__CreateEventData_2ddab10();
              if (lVar11 != 0) {
                *(undefined8 *)(lVar11 + 0x110) = uVar10;
                thunk_FUN_028d9024(lVar11 + 0x110,uVar10);
                *(undefined4 *)(lVar11 + 0x118) = uVar6;
                lVar9 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
                if (lVar9 != 0) {
                  *(undefined4 *)(lVar11 + 0x130) = *(undefined4 *)(lVar9 + 0x10);
                  uVar16 = System_String__IsNullOrEmpty_4d38190(uVar18,0);
                  if ((uVar16 & 1) != 0) {
                    lVar9 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                    if ((lVar9 == 0) || (*(long *)(lVar9 + 0x20) == 0)) goto LAB_02ee0684;
                    uVar18 = *(undefined8 *)(*(long *)(lVar9 + 0x20) + 0x18);
                  }
                  *(undefined8 *)(lVar11 + 0x120) = uVar18;
                  thunk_FUN_028d9024(lVar11 + 0x120,uVar18);
                  *(undefined8 *)(lVar11 + 0x128) = 0;
                  lVar9 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
                  if (lVar9 != 0) {
                    uVar10 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar9,0);
                    *(undefined8 *)(lVar11 + 0x2c0) = uVar10;
                    thunk_FUN_028d9024(lVar11 + 0x2c0);
                    if (lVar15 != 0) {
                      if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                        FUN_028c272c();
                      }
                      ElephantSDK_Elephant__MapParams_2de354c(lVar15,lVar11);
                    }
                    uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                    ElephantSDK_ElephantRequest___ctor_2ddaa78
                              (uVar10,*(undefined8 *)PTR_DAT_0608d648,lVar11);
                    lVar11 = *(long *)puVar4;
                    if (*(int *)(lVar11 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar11 = *(long *)puVar4;
                    }
                    if (**(long **)(lVar11 + 0xb8) != 0) {
                      ElephantSDK_ElephantCore__AddToQueue_2de2ed4
                                (**(long **)(lVar11 + 0xb8),uVar10);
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
    }
  }
LAB_02bb9794:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

