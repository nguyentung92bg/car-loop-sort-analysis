/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$<SortTheFlowInCreationOrder>b__7_0
int32_t _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___SortTheFlowInCreationOrder_b__7_0 (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, _GameCore_Scripts_Flows_CommandTemplate_MenuFlowCommandType__o x, _GameCore_Scripts_Flows_CommandTemplate_MenuFlowCommandType__o y, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$<SortTheFlowInCreationOrder>b__7_0
   int32_t
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___SortTheFlowInCreationOrder_b__7_0
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this,
   _GameCore_Scripts_Flows_CommandTemplate_MenuFlowCommandType__o x,
   _GameCore_Scripts_Flows_CommandTemplate_MenuFlowCommandType__o y, const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController___SortTheFlowInCreationOrder_b__7_0_2c8edc4
               (long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    uStack_14 = _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowOrder__GetCreationOrder_2c8cd04
                          (*(long *)(param_1 + 0x10),*(undefined4 *)(param_2 + 0x18));
    if (*(long *)(param_1 + 0x10) != 0) {
      uVar1 = _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowOrder__GetCreationOrder_2c8cd04
                        (*(long *)(param_1 + 0x10),*(undefined4 *)(param_3 + 0x18));
      System_Int32__CompareTo_4eb013c(&uStack_14,uVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

