/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$CancelFlow
void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__CancelFlow (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e01f74) */
/* WARNING: Removing unreachable block (ram,0x02e01f7c) */
/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$CancelFlow
   void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__CancelFlow
   (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__CancelFlow_2c856d0
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  if ((bRam000000000646f6e0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076cf8);
    bRam000000000646f6e0 = 1;
  }
  lVar2 = _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__get_CancellationTokenSource_2c847fc
                    (param_1);
  puVar1 = PTR_DAT_06076cf8;
  if (lVar2 != 0) {
    System_Threading_CancellationTokenSource__Cancel_4f19574(lVar2,0);
    lVar2 = **(long **)(*(long *)puVar1 + 0xb8);
    if (lVar2 != 0) {
      *(undefined8 *)(lVar2 + 0x28) = 0;
      thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x28),0,0);
      *(undefined1 *)(lVar2 + 0x21) = 0;
      *(undefined1 *)(lVar2 + 0x23) = 0;
      *(undefined1 *)(lVar2 + 0x25) = 0;
      *(undefined1 *)(lVar2 + 0x38) = 0;
      if (*(char *)(lVar2 + 0x24) == '\0') {
        if (pcRam00000000064805c8 == (code *)0x0) {
          pcRam00000000064805c8 = (code *)FUN_028c257c(&UNK_0129539d);
        }
                    /* WARNING: Could not recover jumptable at 0x05964d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064805c8)(lVar2,0);
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

