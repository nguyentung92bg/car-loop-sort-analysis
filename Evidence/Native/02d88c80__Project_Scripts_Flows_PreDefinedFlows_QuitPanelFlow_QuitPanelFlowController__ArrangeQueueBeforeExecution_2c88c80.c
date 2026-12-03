/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.QuitPanelFlow.QuitPanelFlowController$$ArrangeQueueBeforeExecution
void _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__ArrangeQueueBeforeExecution (_Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.QuitPanelFlow.QuitPanelFlowController$$ArrangeQueueBeforeExecution
   void 
   _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__ArrangeQueueBeforeExecution
   (_Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__ArrangeQueueBeforeExecution_2c88c80
               (long *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_06086fd0;
  if ((bRam000000000646f701 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06086fd0);
    bRam000000000646f701 = 1;
  }
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___ArrangeQueueBeforeExecution_4510284
            (param_1,*(undefined8 *)puVar1);
                    /* WARNING: Could not recover jumptable at 0x02d88cd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  return;
}

