/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.FailGameFlow.FailGameFlowController$$ExecuteFlow
void _Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController__ExecuteFlow (_Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.FailGameFlow.FailGameFlowController$$ExecuteFlow
   void _Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController__ExecuteFlow
   (_Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_FailGameFlow_FailGameFlowController__ExecuteFlow_2c96be8
               (long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar4;
  long lVar5;
  int iVar6;
  
                    /* catch() { ... } // from try @ 02d96bcc with catch @ 02d96bf8 */
  if ((bRam000000000646f788 & 1) == 0) {
                    /* try { // try from 02d96c08 to 02e96c0f has its CatchHandler @ 02d96c24 */
    FUN_028c25b8(PTR_DAT_060713e8);
                    /* try { // try from 02d96c10 to 02e96c1b has its CatchHandler @ 02d96a90 */
    FUN_028c25b8(PTR_DAT_060873f8);
                    /* try { // try from 02d96c1c to 02e96c23 has its CatchHandler @ 02d96c24 */
    bRam000000000646f788 = 1;
  }
  puVar1 = PTR_DAT_060713e8;
  lVar5 = param_1[4];
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02d96c08 with catch @ 02d96c24
                       catch(type#2 @ 00000000) { ... } // from try @ 02d96c1c with catch @ 02d96c24
                        */
  if (lVar5 != 0) {
    iVar6 = -1;
    do {
      iVar6 = iVar6 + 1;
      if (*(int *)(lVar5 + 0x18) <= iVar6) {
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
        uVar2 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
        if ((uVar2 & 1) != 0) {
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
          lVar5 = *(long *)puVar1;
          plVar4 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
          if (plVar4 != (long *)0x0) {
            if (*(int *)(lVar5 + 0xe0) == 0) {
              FUN_028c272c();
              lVar5 = *(long *)puVar1;
              plVar4 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
              if (plVar4 == (long *)0x0) goto LAB_02a85c1c;
            }
            if ((char)plVar4[2] == '\0') {
              if (*(int *)(lVar5 + 0xe0) == 0) {
                FUN_028c272c();
                plVar4 = *(long **)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
                if (plVar4 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
              }
              UNRECOVERED_JUMPTABLE = *(code **)(*plVar4 + 0x178);
              uVar3 = *(undefined8 *)(*plVar4 + 0x180);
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
              plVar4 = *(long **)(lVar5 + 0x40);
              uVar3 = *(undefined8 *)(lVar5 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE)(plVar4,uVar3);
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

