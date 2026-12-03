/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$SortTheTutorialFlowInCreationOrder
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__SortTheTutorialFlowInCreationOrder (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$SortTheTutorialFlowInCreationOrder
   void 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__SortTheTutorialFlowInCreationOrder
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__SortTheTutorialFlowInCreationOrder_2c8e7e8
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar3 = PTR_DAT_06087228;
  puVar2 = PTR_DAT_06087150;
  if ((bRam000000000646f73b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087150);
    FUN_028c25b8(PTR_DAT_06087160);
    FUN_028c25b8(PTR_DAT_06087228);
    bRam000000000646f73b = 1;
  }
  lVar7 = *(long *)(param_1 + 0x30);
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Comparison_CommandTemplate_Int32Enum_____ctor_459a3e4
            (lVar4,param_1,*(undefined8 *)puVar3,0);
  if (lVar7 != 0) {
    lVar6 = *(long *)PTR_DAT_06087160;
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentNullException_4ec48fc(0x22);
    }
    iVar1 = *(int *)(lVar7 + 0x18);
    if (1 < iVar1) {
      uVar8 = *(undefined8 *)(lVar7 + 0x10);
      lVar5 = *(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x1c8);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_028afd50();
      }
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
      }
      System_Collections_Generic_ArraySortHelper_CommandTemplate_Int32Enum____Sort_38a85d8
                (uVar8,0,iVar1,lVar4,
                 *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x1c0));
    }
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

