/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowOrder$$GetCreationOrder
int32_t _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowOrder__GetCreationOrder (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowOrder_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.MenuFlow.MenuFlowOrder$$GetCreationOrder
   int32_t _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowOrder__GetCreationOrder
   (_Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowOrder_o* __this, int32_t type, const
   MethodInfo* method); */

ulong _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowOrder__GetCreationOrder_2c8cd04
                (long param_1,undefined4 param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined *puVar6;
  
  if ((bRam000000000646f782 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087198);
    FUN_028c25b8(PTR_DAT_060871a0);
    FUN_028c25b8(PTR_DAT_060871a8);
    bRam000000000646f782 = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar2 = System_Collections_Generic_List_Int32Enum___Contains_358e300
                      (*(long *)(param_1 + 0x20),param_2,*(undefined8 *)PTR_DAT_06087198);
    lVar8 = *(long *)(param_1 + 0x20);
    if (lVar8 != 0) {
      if ((uVar2 & 1) == 0) {
        return (ulong)*(uint *)(lVar8 + 0x18);
      }
      iVar1 = *(int *)(lVar8 + 0x18);
      lVar10 = *(long *)(lVar8 + 0x10);
      lVar8 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_060871a0 + 0x20) + 0xc0) + 0x158);
      if (*(long *)(lVar8 + 0x38) == 0) {
        FUN_028afdac(lVar8,param_2);
      }
      if (lVar10 == 0) {
        thunk_FUN_0284d920(PTR_DAT_060852a8);
        uVar3 = thunk_FUN_0287a350();
        uVar4 = thunk_FUN_0284d920(PTR_DAT_06094ad8);
        System_ArgumentNullException___ctor_4e2348c(uVar3,uVar4,0);
      }
      else {
        if (*(int *)(lVar10 + 0x18) < 0) {
          thunk_FUN_0284d920(PTR_DAT_06080a00);
          uVar3 = thunk_FUN_0287a350();
          uVar4 = thunk_FUN_0284d920(PTR_DAT_06096060);
          puVar6 = PTR_DAT_06096068;
        }
        else {
          if ((-1 < iVar1) && (iVar1 <= *(int *)(lVar10 + 0x18))) {
            lVar8 = *(long *)(*(long *)(lVar8 + 0x38) + 0x10);
            puVar9 = *(undefined8 **)(lVar8 + 0x38);
            if (puVar9 == (undefined8 *)0x0) {
              FUN_028afdac(lVar8,param_2,0,iVar1);
              puVar9 = *(undefined8 **)(lVar8 + 0x38);
            }
            plVar7 = (long *)FUN_0315b1a4(*puVar9);
            if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* WARNING: Could not recover jumptable at 0x033e07ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar2 = (**(code **)(*plVar7 + 0x1d8))
                              (plVar7,lVar10,param_2,0,iVar1,*(undefined8 *)(*plVar7 + 0x1e0));
            return uVar2;
          }
          thunk_FUN_0284d920(PTR_DAT_06080a00);
          uVar3 = thunk_FUN_0287a350();
          uVar4 = thunk_FUN_0284d920(PTR_DAT_0608f1a8);
          puVar6 = PTR_DAT_06096058;
        }
        uVar5 = thunk_FUN_0284d920(puVar6);
        System_ArgumentOutOfRangeException___ctor_4e26ce4(uVar3,uVar4,uVar5,0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar3,lVar8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

