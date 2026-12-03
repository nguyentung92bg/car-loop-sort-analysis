/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$GetCreationOrder
int32_t _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__GetCreationOrder (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this, _GameCore_Scripts_Flows_CommandTemplate_MenuFlowCommandType__o command, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowController$$GetCreationOrder
   int32_t _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__GetCreationOrder
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController_o* __this,
   _GameCore_Scripts_Flows_CommandTemplate_MenuFlowCommandType__o command, const MethodInfo*
   method); */

ulong _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__GetCreationOrder_2c8cce8
                (long param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined *puVar8;
  
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  if ((bRam000000000646f782 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087198);
    FUN_028c25b8(PTR_DAT_060871a0);
    FUN_028c25b8(PTR_DAT_060871a8);
    bRam000000000646f782 = 1;
  }
  if (*(long *)(lVar3 + 0x20) != 0) {
    uVar4 = System_Collections_Generic_List_Int32Enum___Contains_358e300
                      (*(long *)(lVar3 + 0x20),uVar1,*(undefined8 *)PTR_DAT_06087198);
    lVar3 = *(long *)(lVar3 + 0x20);
    if (lVar3 != 0) {
      if ((uVar4 & 1) == 0) {
        return (ulong)*(uint *)(lVar3 + 0x18);
      }
      iVar2 = *(int *)(lVar3 + 0x18);
      lVar11 = *(long *)(lVar3 + 0x10);
      lVar3 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_060871a0 + 0x20) + 0xc0) + 0x158);
      if (*(long *)(lVar3 + 0x38) == 0) {
        FUN_028afdac(lVar3,uVar1);
      }
      if (lVar11 == 0) {
        thunk_FUN_0284d920(PTR_DAT_060852a8);
        uVar5 = thunk_FUN_0287a350();
        uVar6 = thunk_FUN_0284d920(PTR_DAT_06094ad8);
        System_ArgumentNullException___ctor_4e2348c(uVar5,uVar6,0);
      }
      else {
        if (*(int *)(lVar11 + 0x18) < 0) {
          thunk_FUN_0284d920(PTR_DAT_06080a00);
          uVar5 = thunk_FUN_0287a350();
          uVar6 = thunk_FUN_0284d920(PTR_DAT_06096060);
          puVar8 = PTR_DAT_06096068;
        }
        else {
          if ((-1 < iVar2) && (iVar2 <= *(int *)(lVar11 + 0x18))) {
            lVar3 = *(long *)(*(long *)(lVar3 + 0x38) + 0x10);
            puVar10 = *(undefined8 **)(lVar3 + 0x38);
            if (puVar10 == (undefined8 *)0x0) {
              FUN_028afdac(lVar3,uVar1,0,iVar2);
              puVar10 = *(undefined8 **)(lVar3 + 0x38);
            }
            plVar9 = (long *)FUN_0315b1a4(*puVar10);
            if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* WARNING: Could not recover jumptable at 0x033e07ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar4 = (**(code **)(*plVar9 + 0x1d8))
                              (plVar9,lVar11,uVar1,0,iVar2,*(undefined8 *)(*plVar9 + 0x1e0));
            return uVar4;
          }
          thunk_FUN_0284d920(PTR_DAT_06080a00);
          uVar5 = thunk_FUN_0287a350();
          uVar6 = thunk_FUN_0284d920(PTR_DAT_0608f1a8);
          puVar8 = PTR_DAT_06096058;
        }
        uVar7 = thunk_FUN_0284d920(puVar8);
        System_ArgumentOutOfRangeException___ctor_4e26ce4(uVar5,uVar6,uVar7,0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar5,lVar3);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

