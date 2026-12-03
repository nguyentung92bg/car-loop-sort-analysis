/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowOrder$$.ctor
void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowOrder___ctor (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowOrder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.StartGameFlow.StartGameFlowOrder$$.ctor
   void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowOrder___ctor
   (_Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowOrder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_StartGameFlow_StartGameFlowOrder___ctor_2c8834c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_06086f60;
                    /* try { // try from 02d88358 to 02e8835b has its CatchHandler @ 02d887b4 */
                    /* try { // try from 02d88364 to 02e88387 has its CatchHandler @ 02d887bc */
  if ((bRam000000000646f6fe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06086f60);
    bRam000000000646f6fe = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar3 = *(undefined8 *)puVar2;
  if ((bRam00000000064807c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam00000000064807c0 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Object___ctor_4ef61b4(param_1,0);
  if (pcRam00000000064807c8 == (code *)0x0) {
    pcRam00000000064807c8 = (code *)FUN_028c257c(&UNK_012b18c6);
  }
                    /* WARNING: Could not recover jumptable at 0x0596a330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064807c8)(param_1);
  return;
}

