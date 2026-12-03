/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$ArrangeQueueBeforeExecution
void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__ArrangeQueueBeforeExecution (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$ArrangeQueueBeforeExecution
   void 
   _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__ArrangeQueueBeforeExecution
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__ArrangeQueueBeforeExecution_2c8c53c
               (long *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  
  puVar2 = PTR_DAT_06087058;
  if ((bRam000000000646f716 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087108);
    FUN_028c25b8(PTR_DAT_06087110);
    FUN_028c25b8(PTR_DAT_06087118);
    FUN_028c25b8(PTR_DAT_06087120);
    FUN_028c25b8(PTR_DAT_06087128);
    FUN_028c25b8(PTR_DAT_06087050);
    FUN_028c25b8(PTR_DAT_06087130);
    FUN_028c25b8(PTR_DAT_06087138);
    FUN_028c25b8(PTR_DAT_06087140);
    FUN_028c25b8(PTR_DAT_06087148);
    FUN_028c25b8(PTR_DAT_06087058);
    bRam000000000646f716 = 1;
  }
  lVar4 = *(long *)puVar2;
  lVar8 = param_1[4];
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_06087140;
  lVar9 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
  if (lVar9 == 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    uVar10 = **(undefined8 **)(lVar4 + 0xb8);
    lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    System_Predicate_CommandTemplate_Int32Enum_____ctor_38709f4
              (lVar9,uVar10,*(undefined8 *)PTR_DAT_06087148,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar5 = lVar9;
    thunk_FUN_028d9024(plVar5,lVar9);
  }
  puVar2 = PTR_DAT_06087130;
  if (lVar8 != 0) {
    lVar4 = System_Collections_Generic_List_CommandTemplate_Int32Enum____FindAll_34c6900
                      (lVar8,lVar9,*(undefined8 *)PTR_DAT_06087118);
    lVar8 = param_1[4];
    uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    System_Predicate_CommandTemplate_Int32Enum_____ctor_38709f4
              (uVar10,param_1,*(undefined8 *)puVar2,0);
    if (lVar8 == 0) goto LAB_02d8c7bc;
    uVar6 = System_Collections_Generic_List_CommandTemplate_Int32Enum____Exists_34c67e8
                      (lVar8,uVar10,*(undefined8 *)PTR_DAT_06087110);
    puVar2 = PTR_DAT_06087138;
    if (((uVar6 & 1) == 0) && ((param_1[6] == 0 || (*(int *)(param_1[6] + 0x18) < 1)))) {
      if (lVar4 == 0) goto LAB_02d8c7bc;
      if (*(int *)(lVar4 + 0x18) < 1) {
        _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__SortTheFlowInCreationOrder_2c8c7c0
                  (param_1);
        lVar4 = param_1[4];
        if (lVar4 == 0) goto LAB_02d8c7bc;
        if (1 < *(int *)(lVar4 + 0x18)) {
          System_Collections_Generic_List_CommandTemplate_Int32Enum____RemoveRange_34c7e14
                    (lVar4,1,*(int *)(lVar4 + 0x18) + -1,*(undefined8 *)PTR_DAT_06087128);
        }
        goto LAB_02d8c748;
      }
    }
    lVar4 = param_1[4];
    uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    System_Predicate_CommandTemplate_Int32Enum_____ctor_38709f4
              (uVar10,param_1,*(undefined8 *)puVar2,0);
    if (lVar4 != 0) {
      System_Collections_Generic_List_CommandTemplate_Int32Enum____RemoveAll_34c7b88
                (lVar4,uVar10,*(undefined8 *)PTR_DAT_06087120);
      _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__SortTheFlowInCreationOrder_2c8c7c0
                (param_1);
LAB_02d8c748:
      puVar2 = PTR_DAT_06087108;
      (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
      _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryToAddTutorialsToFlow_2c8c864
                (param_1);
      lVar4 = *(long *)puVar2;
      lVar8 = param_1[4];
      if ((*(byte *)(*(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x90) + 0x135) & 1) == 0)
      {
        FUN_028afd50();
      }
      lVar9 = thunk_FUN_0287a350();
      lVar7 = *(long *)(*(long *)(lVar4 + 0x20) + 0xc0);
      System_Comparison_CommandTemplate_Int32Enum_____ctor_459a3e4
                (lVar9,param_1,*(undefined8 *)(lVar7 + 0x88),*(undefined8 *)(lVar7 + 0x98));
      if (lVar8 != 0) {
        lVar4 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0xa0);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentNullException_4ec48fc(0x22);
        }
        iVar1 = *(int *)(lVar8 + 0x18);
        if (1 < iVar1) {
          uVar10 = *(undefined8 *)(lVar8 + 0x10);
          lVar7 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x1c8);
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_028afd50();
          }
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
          }
          System_Collections_Generic_ArraySortHelper_CommandTemplate_Int32Enum____Sort_38a85d8
                    (uVar10,0,iVar1,lVar9,
                     *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x1c0));
        }
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_02d8c7bc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

