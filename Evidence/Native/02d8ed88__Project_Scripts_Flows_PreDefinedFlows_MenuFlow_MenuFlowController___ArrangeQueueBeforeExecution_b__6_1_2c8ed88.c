/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$<ArrangeQueueBeforeExecution>b__6_1
bool _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___ArrangeQueueBeforeExecution_b__6_1 (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, _GameCore_Scripts_Flows_CommandTemplate_MenuFlowCommandType__o command, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$<ArrangeQueueBeforeExecution>b__6_1
   bool 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___ArrangeQueueBeforeExecution_b__6_1
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this,
   _GameCore_Scripts_Flows_CommandTemplate_MenuFlowCommandType__o command, const MethodInfo*
   method); */

bool _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___ArrangeQueueBeforeExecution_b__6_1_2c8ed88
               (long param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    uVar2 = _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowOrder__CreationOrderExists_2c8cdc4
                      (*(long *)(param_1 + 0x10),*(undefined4 *)(param_2 + 0x18));
                    /* try { // try from 02d8eda0 to 02e8ee37 has its CatchHandler @ 02d8eda0
                       catch() { ... } // from try @ 02d8eda0 with catch @ 02d8eda0
                       catch() { ... } // from try @ 02d8f05c with catch @ 02d8eda0
                       catch() { ... } // from try @ 02d8f148 with catch @ 02d8eda0
                       catch() { ... } // from try @ 02d8f1a4 with catch @ 02d8eda0
                       catch() { ... } // from try @ 02d8f288 with catch @ 02d8eda0 */
    if ((uVar2 & 1) == 0) {
      bVar1 = (*(byte *)(param_2 + 8) & 1) == 0;
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

