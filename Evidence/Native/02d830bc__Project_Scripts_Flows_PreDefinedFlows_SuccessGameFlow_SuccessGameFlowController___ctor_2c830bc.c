/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.SuccessGameFlow.SuccessGameFlowController$$.ctor
void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController___ctor (_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.SuccessGameFlow.SuccessGameFlowController$$.ctor
   void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController___ctor
   (_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController_o* __this,
   const MethodInfo* method); */

undefined1  [16]
_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController___ctor_2c830bc
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  puVar3 = PTR_DAT_06086db8;
  puVar2 = PTR_DAT_06076340;
  puVar1 = PTR_DAT_06076330;
                    /* try { // try from 02d830c8 to 02e830eb has its CatchHandler @ 02d833f8 */
  if ((bRam000000000646f6d2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06086db8);
                    /* try { // try from 02d830fc to 02e830ff has its CatchHandler @ 02d833f4 */
    FUN_028c25b8(PTR_DAT_06076330);
    FUN_028c25b8(PTR_DAT_06076340);
    bRam000000000646f6d2 = 1;
  }
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar4,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30),uVar4);
  lVar5 = *(long *)puVar3;
                    /* try { // try from 02d83148 to 02e83153 has its CatchHandler @ 02d833dc */
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if ((*(byte *)(*(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 8) + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  uVar4 = thunk_FUN_0287a350();
  System_Collections_Generic_List_CommandTemplate_Int32Enum_____ctor_34c5818
            (uVar4,*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0xf0));
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar4);
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_1;
  return auVar6;
}

