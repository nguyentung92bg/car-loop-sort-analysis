/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.SuccessGameFlow.SuccessGameFlowController$$Initialize
void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__Initialize (_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController_o* __this, int32_t startIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.SuccessGameFlow.SuccessGameFlowController$$Initialize
   void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__Initialize
   (_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController_o* __this,
   int32_t startIndex, const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__Initialize_2c822e0
               (long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar7;
  int iVar8;
  
  puVar1 = PTR_DAT_060713c8;
  if ((bRam000000000646f6c7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06086d38);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06071e78);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646f6c7 = 1;
  }
  puVar3 = PTR_DAT_06071e78;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelCompleted_293a8d8
              (**(long **)(*(long *)puVar1 + 0xb8),0);
    puVar2 = PTR_DAT_060713e8;
    puVar1 = PTR_DAT_06070fe0;
    if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
      _GameCore_Scripts_Audio_AudioSystem__PlaySoundEffectOneShot_298a1f0
                (0x3f800000,0x3f800000,**(long **)(*(long *)puVar3 + 0xb8),0xd,0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__Stop_29865ec(0);
      (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
      *(undefined4 *)(param_1 + 5) = param_2;
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar1;
      }
      puVar1 = PTR_DAT_06070f10;
      lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x18);
      if (lVar5 != 0) {
        (**(code **)(lVar5 + 0x18))(*(undefined8 *)(lVar5 + 0x40),0,*(undefined8 *)(lVar5 + 0x28));
      }
      if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
         (lVar5 = _GameCore_Scripts_GameManager__get_CurrentSceneCancellationTokenSource_2cfedb0
                            (**(long **)(*(long *)puVar1 + 0xb8),0), puVar1 = PTR_DAT_06071148,
         lVar5 != 0)) {
        uVar6 = System_Threading_CancellationTokenSource__get_Token_4f1935c(lVar5,0);
        _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__CollectLevelRewards_2c824ac
                  ();
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Gameplay_Data_GameplayHistory__SetState_291668c(2,0);
        (**(code **)(*param_1 + 0x178))(param_1,uVar6,*(undefined8 *)(*param_1 + 0x180));
        (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
        if ((bRam000000000646f6cb & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060713e8);
          FUN_028c25b8(PTR_DAT_06086d40);
          bRam000000000646f6cb = 1;
        }
        puVar1 = PTR_DAT_060713e8;
        lVar5 = param_1[4];
        if (lVar5 != 0) {
          iVar8 = -1;
          do {
            iVar8 = iVar8 + 1;
            if (*(int *)(lVar5 + 0x18) <= iVar8) {
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              puVar1 = PTR_DAT_060713e8;
              if ((bRam000000000646dc95 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060713e8);
                FUN_028c25b8(PTR_DAT_06070fe0);
                bRam000000000646dc95 = 1;
              }
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
              if ((uVar4 & 1) != 0) {
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
                lVar5 = *(long *)puVar1;
                plVar7 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
                if (plVar7 != (long *)0x0) {
                  if (*(int *)(lVar5 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar5 = *(long *)puVar1;
                    plVar7 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
                    if (plVar7 == (long *)0x0) goto LAB_02a85c1c;
                  }
                  if ((char)plVar7[2] == '\0') {
                    if (*(int *)(lVar5 + 0xe0) == 0) {
                      FUN_028c272c();
                      plVar7 = *(long **)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
                      if (plVar7 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
                        FUN_028c284c();
                      }
                    }
                    UNRECOVERED_JUMPTABLE = *(code **)(*plVar7 + 0x178);
                    uVar6 = *(undefined8 *)(*plVar7 + 0x180);
                    goto LAB_02a85c10;
                  }
                }
                if (*(int *)(lVar5 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar5 = *(long *)puVar1;
                }
                puVar1 = PTR_DAT_06070fe0;
                if (*(long *)(*(long *)(lVar5 + 0xb8) + 0x10) == 0) {
                  lVar5 = *(long *)PTR_DAT_06070fe0;
                  if (*(int *)(lVar5 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar5 = *(long *)puVar1;
                  }
                  lVar5 = **(long **)(lVar5 + 0xb8);
                  if (lVar5 != 0) {
                    UNRECOVERED_JUMPTABLE = *(code **)(lVar5 + 0x18);
                    plVar7 = *(long **)(lVar5 + 0x40);
                    uVar6 = *(undefined8 *)(lVar5 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*UNRECOVERED_JUMPTABLE)(plVar7,uVar6);
                    return;
                  }
                }
              }
              return;
            }
            (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined8 *)(*param_1 + 0x1b0));
            lVar5 = param_1[4];
          } while (lVar5 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

