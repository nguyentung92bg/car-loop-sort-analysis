/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$Initialize
void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__Initialize (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController_o* __this, int32_t startIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$Initialize
   void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__Initialize
   (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController_o* __this, int32_t
   startIndex, const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__Initialize_2c848c0
               (long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar6;
  int iVar7;
  
  puVar1 = PTR_DAT_060713e8;
  if ((bRam000000000646f6de & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06086e28);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646f6de = 1;
  }
  puVar2 = PTR_DAT_06070fe0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__Stop_29865ec(0);
  (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
  *(undefined4 *)(param_1 + 5) = param_2;
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x18);
  if (lVar4 != 0) {
    (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),0,*(undefined8 *)(lVar4 + 0x28));
  }
  lVar4 = _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__get_CancellationTokenSource_2c847fc
                    (param_1);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar5 = System_Threading_CancellationTokenSource__get_Token_4f1935c(lVar4,0);
  (**(code **)(*param_1 + 0x178))(param_1,uVar5,*(undefined8 *)(*param_1 + 0x180));
  (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
  if ((bRam000000000646f6df & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06086e30);
    bRam000000000646f6df = 1;
  }
  puVar1 = PTR_DAT_060713e8;
  lVar4 = param_1[4];
  if (lVar4 != 0) {
    iVar7 = -1;
    do {
      iVar7 = iVar7 + 1;
      if (*(int *)(lVar4 + 0x18) <= iVar7) {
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
        uVar3 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
        if ((uVar3 & 1) != 0) {
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
          lVar4 = *(long *)puVar1;
          plVar6 = *(long **)(*(long *)(lVar4 + 0xb8) + 0x10);
          if (plVar6 != (long *)0x0) {
            if (*(int *)(lVar4 + 0xe0) == 0) {
              FUN_028c272c();
              lVar4 = *(long *)puVar1;
              plVar6 = *(long **)(*(long *)(lVar4 + 0xb8) + 0x10);
              if (plVar6 == (long *)0x0) goto LAB_02a85c1c;
            }
            if ((char)plVar6[2] == '\0') {
              if (*(int *)(lVar4 + 0xe0) == 0) {
                FUN_028c272c();
                plVar6 = *(long **)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
                if (plVar6 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
              }
              UNRECOVERED_JUMPTABLE = *(code **)(*plVar6 + 0x178);
              uVar5 = *(undefined8 *)(*plVar6 + 0x180);
              goto LAB_02a85c10;
            }
          }
          if (*(int *)(lVar4 + 0xe0) == 0) {
            FUN_028c272c();
            lVar4 = *(long *)puVar1;
          }
          puVar1 = PTR_DAT_06070fe0;
          if (*(long *)(*(long *)(lVar4 + 0xb8) + 0x10) == 0) {
            lVar4 = *(long *)PTR_DAT_06070fe0;
            if (*(int *)(lVar4 + 0xe0) == 0) {
              FUN_028c272c();
              lVar4 = *(long *)puVar1;
            }
            lVar4 = **(long **)(lVar4 + 0xb8);
            if (lVar4 != 0) {
              UNRECOVERED_JUMPTABLE = *(code **)(lVar4 + 0x18);
              plVar6 = *(long **)(lVar4 + 0x40);
              uVar5 = *(undefined8 *)(lVar4 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE)(plVar6,uVar5);
              return;
            }
          }
        }
        return;
      }
      (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined8 *)(*param_1 + 0x1b0));
      lVar4 = param_1[4];
    } while (lVar4 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

