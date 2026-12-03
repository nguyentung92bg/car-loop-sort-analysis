/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.SuccessGameFlow.SuccessGameFlowController$$ClosePanels
void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__ClosePanels (_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.SuccessGameFlow.SuccessGameFlowController$$ClosePanels
   void 
   _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__ClosePanels
   (_Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController_o* __this,
   const MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_SuccessGameFlow_SuccessGameFlowController__ClosePanels_2c82edc
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long *plStack_40;
  
                    /* catch() { ... } // from try @ 02d82ed0 with catch @ 02d82edc */
  if ((bRam000000000646f6d1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076310);
    FUN_028c25b8(PTR_DAT_06076318);
    FUN_028c25b8(PTR_DAT_06076320);
    FUN_028c25b8(PTR_DAT_06086db0);
    FUN_028c25b8(PTR_DAT_06076328);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646f6d1 = 1;
  }
  puVar4 = PTR_DAT_06076318;
  puVar3 = PTR_DAT_06076310;
  puVar2 = PTR_DAT_0606d8f8;
  uStack_50 = 0;
  uStack_48 = 0;
  plStack_40 = (long *)0x0;
  if (*(long *)(param_1 + 0x30) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_68,*(long *)(param_1 + 0x30),*(undefined8 *)PTR_DAT_06076328);
    uStack_48 = uStack_60;
    uStack_50 = uStack_68;
    plStack_40 = plStack_58;
    while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_50,*(undefined8 *)puVar4), plVar5 = plStack_40,
          (uVar6 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = UnityEngine_Object__op_Implicit_586c418(plVar5,0);
      if ((uVar6 & 1) != 0) {
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        (**(code **)(*plVar5 + 0x1b8))(plVar5,0,0,*(undefined8 *)(*plVar5 + 0x1c0));
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_50,*(undefined8 *)puVar3);
    lVar7 = *(long *)(param_1 + 0x30);
    if (lVar7 != 0) {
      iVar1 = *(int *)(lVar7 + 0x18);
                    /* try { // try from 02d83008 to 02e830c7 has its CatchHandler @ 02d83008
                       catch() { ... } // from try @ 02d83008 with catch @ 02d83008
                       catch() { ... } // from try @ 02d83674 with catch @ 02d83008
                       catch() { ... } // from try @ 02d83730 with catch @ 02d83008
                       catch() { ... } // from try @ 02d83790 with catch @ 02d83008
                       catch() { ... } // from try @ 02d83800 with catch @ 02d83008
                       catch() { ... } // from try @ 02d838f4 with catch @ 02d83008 */
      *(undefined4 *)(lVar7 + 0x18) = 0;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar7 + 0x10),0,iVar1,0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

