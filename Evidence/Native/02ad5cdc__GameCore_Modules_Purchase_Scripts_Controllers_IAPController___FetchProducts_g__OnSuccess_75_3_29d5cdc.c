/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$<FetchProducts>g__OnSuccess|75_3
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___FetchProducts_g__OnSuccess_75_3 (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$<FetchProducts>g__OnSuccess|75_3
   void 
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___FetchProducts_g__OnSuccess_75_3
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___FetchProducts_g__OnSuccess_75_3_29d5cdc
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  
  puVar2 = PTR_DAT_06078490;
  if ((bRam000000000646dfa7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078498);
    FUN_028c25b8(PTR_DAT_060784a0);
    FUN_028c25b8(PTR_DAT_060780a0);
    FUN_028c25b8(PTR_DAT_060784a8);
    FUN_028c25b8(PTR_DAT_060784b0);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713f8);
    FUN_028c25b8(PTR_DAT_060784b8);
    FUN_028c25b8(PTR_DAT_060784c0);
    FUN_028c25b8(PTR_DAT_06078490);
    bRam000000000646dfa7 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___c__DisplayClass75_0___ctor_29d80f0
            (lVar3,0);
  if (lVar3 == 0) {
LAB_02ad5f30:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar3 + 0x10) = *(undefined8 *)(param_1 + 0x50);
  thunk_FUN_028d9024();
  puVar2 = PTR_DAT_060713f8;
  if (*(long *)(param_1 + 0x58) == 0) goto LAB_02ad5f30;
  System_Collections_Generic_List_object___RemoveAt_35b5154
            (*(long *)(param_1 + 0x58),0,*(undefined8 *)PTR_DAT_060780a0);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__MoveFailedProductsToFetchQueue_29cfdd8
            (param_1);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__LoadProducts_29d15a4(param_1);
  puVar1 = PTR_DAT_060784b8;
  lVar6 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar6 == 0) goto LAB_02ad5f30;
  lVar6 = *(long *)(lVar6 + 0x50);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060784b0);
  System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar1,0);
  puVar1 = PTR_DAT_06070fe0;
  if (lVar6 == 0) goto LAB_02ad5f30;
  uVar5 = System_Collections_Generic_List_object___Exists_35b3e1c
                    (lVar6,uVar4,*(undefined8 *)PTR_DAT_06078498);
  if ((uVar5 & 1) == 0) {
    lVar6 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar6 == 0) goto LAB_02ad5f30;
    lVar6 = *(long *)(lVar6 + 0x48);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060784a8);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)PTR_DAT_060784c0,0);
    if (lVar6 == 0) goto LAB_02ad5f30;
    uVar5 = System_Collections_Generic_List_object___Exists_35b3e1c
                      (lVar6,uVar4,*(undefined8 *)PTR_DAT_060784a0);
    if ((uVar5 & 1) == 0) goto LAB_02ad5ed8;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 200);
  if (lVar3 != 0) {
    (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x28));
  }
LAB_02ad5ed8:
  *(undefined1 *)(param_1 + 0xa5) = 0;
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0xb8);
  if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02ad5f18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x28));
    return;
  }
  return;
}

