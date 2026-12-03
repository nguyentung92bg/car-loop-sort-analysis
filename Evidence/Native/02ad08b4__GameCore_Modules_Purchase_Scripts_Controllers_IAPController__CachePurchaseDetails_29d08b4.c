/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$CachePurchaseDetails
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__CachePurchaseDetails (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_ValueTuple_string__object__array* details, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$CachePurchaseDetails
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__CachePurchaseDetails
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   System_ValueTuple_string__object__array* details, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__CachePurchaseDetails_29d08b4
               (long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam000000000646df6e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075398);
    FUN_028c25b8(PTR_DAT_06078130);
    FUN_028c25b8(PTR_DAT_06075380);
    bRam000000000646df6e = 1;
  }
  lVar6 = *(long *)(param_1 + 0xb0);
  if (lVar6 != 0) {
    iVar1 = *(int *)(lVar6 + 0x18);
    *(undefined4 *)(lVar6 + 0x18) = 0;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
    }
    puVar9 = (undefined8 *)(param_1 + 0xb8);
    *puVar9 = 0;
    thunk_FUN_028d9024(puVar9,0);
    puVar3 = PTR_DAT_06075398;
    if (param_2 != 0) {
      if (0 < (int)*(ulong *)(param_2 + 0x18)) {
        uVar11 = 0;
        uVar7 = *(ulong *)(param_2 + 0x18) & 0xffffffff;
        plVar12 = (long *)(param_2 + 0x28);
        do {
          if (uVar7 <= uVar11) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          lVar6 = plVar12[-1];
          lVar8 = *plVar12;
          uVar7 = System_String__IsNullOrEmpty_4d38190(lVar6,0);
          if (((uVar7 & 1) == 0) && (lVar8 != 0)) {
            lVar10 = *(long *)(param_1 + 0xb0);
            uStack_60 = 0;
            uStack_58 = 0;
            _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                      (&uStack_60,lVar6,lVar8,0);
            if (lVar10 == 0) goto LAB_02ad0a68;
            lVar6 = *(long *)(lVar10 + 0x10);
            lVar8 = *(long *)puVar3;
            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
            if (lVar6 == 0) goto LAB_02ad0a68;
            uVar2 = *(uint *)(lVar10 + 0x18);
            if (uVar2 < *(uint *)(lVar6 + 0x18)) {
              lVar6 = lVar6 + (long)(int)uVar2 * 0x10;
              *(uint *)(lVar10 + 0x18) = uVar2 + 1;
              puVar4 = (undefined8 *)(lVar6 + 0x20);
              *puVar4 = uStack_60;
              *(undefined8 *)(lVar6 + 0x28) = uStack_58;
              thunk_FUN_028d9024(puVar4,0);
            }
            else {
              System_Collections_Generic_List_Parameter___AddWithResize_35b6314
                        (lVar10,uStack_60,uStack_58,
                         *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
            }
          }
          uVar7 = (ulong)*(uint *)(param_2 + 0x18);
          uVar11 = uVar11 + 1;
          plVar12 = plVar12 + 2;
        } while ((long)uVar11 < (long)(int)*(uint *)(param_2 + 0x18));
      }
      if (*(long *)(param_1 + 0xb0) != 0) {
        uVar5 = System_Collections_Generic_List_Parameter___ToArray_35b8098
                          (*(long *)(param_1 + 0xb0),*(undefined8 *)PTR_DAT_06075380);
        *puVar9 = uVar5;
        thunk_FUN_028d9024(puVar9,uVar5);
        return;
      }
    }
  }
LAB_02ad0a68:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

