/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$get_CancellationTokenSource
System_Threading_CancellationTokenSource_o* _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__get_CancellationTokenSource (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowController$$get_CancellationTokenSource
   System_Threading_CancellationTokenSource_o*
   _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__get_CancellationTokenSource
   (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController_o* __this, const
   MethodInfo* method); */

long _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowController__get_CancellationTokenSource_2c847fc
               (long param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  
  if ((bRam000000000646f6dd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c50);
    bRam000000000646f6dd = 1;
  }
  plVar3 = (long *)(param_1 + 0x30);
  lVar1 = *plVar3;
  if (lVar1 == 0) {
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c50);
    System_Threading_CancellationTokenSource___ctor_4f193f8(lVar1,0);
    *plVar3 = lVar1;
    thunk_FUN_028d9024(plVar3,lVar1);
    lVar1 = *plVar3;
    if (lVar1 == 0) goto LAB_02d848bc;
  }
  uVar2 = System_Threading_CancellationTokenSource__get_IsCancellationRequested_4f169dc(lVar1,0);
  if ((uVar2 & 1) != 0) {
    if (*plVar3 == 0) {
LAB_02d848bc:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Threading_CancellationTokenSource__Dispose_4f19968(*plVar3,0);
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c50);
    System_Threading_CancellationTokenSource___ctor_4f193f8(lVar1,0);
    *plVar3 = lVar1;
    thunk_FUN_028d9024(plVar3,lVar1);
  }
  return *plVar3;
}

