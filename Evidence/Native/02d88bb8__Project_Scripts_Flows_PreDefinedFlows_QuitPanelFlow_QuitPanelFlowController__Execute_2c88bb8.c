/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.QuitPanelFlow.QuitPanelFlowController$$Execute
void _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__Execute (_Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.QuitPanelFlow.QuitPanelFlowController$$Execute
   void _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__Execute
   (_Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__Execute_2c88bb8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined1 auStack_50 [16];
  long lStack_40;
  
  puVar2 = PTR_DAT_06086fc0;
  puVar1 = PTR_DAT_06086fb8;
  if ((bRam000000000646f700 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06086fb8);
    FUN_028c25b8(PTR_DAT_06086fc0);
    FUN_028c25b8(PTR_DAT_06086fc8);
    bRam000000000646f700 = 1;
  }
  _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___Execute_4510194
            (param_1,*(undefined8 *)puVar1);
  uVar3 = _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___get_CanBeExecuted_4510164
                    (param_1,*(undefined8 *)puVar2);
  if ((uVar3 & 1) != 0) {
    if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_CommandTemplate_Int32Enum____get_Item_34c5d7c
              (auStack_50,*(long *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x28),
               *(undefined8 *)PTR_DAT_06086fc8);
    if (lStack_40 != 0) {
      (**(code **)(lStack_40 + 0x18))
                (*(undefined8 *)(lStack_40 + 0x40),*(undefined8 *)(lStack_40 + 0x28));
    }
  }
  return;
}

