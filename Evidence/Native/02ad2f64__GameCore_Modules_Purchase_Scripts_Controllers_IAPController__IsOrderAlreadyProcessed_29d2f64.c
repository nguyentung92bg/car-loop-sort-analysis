/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsOrderAlreadyProcessed
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsOrderAlreadyProcessed (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o* orderID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsOrderAlreadyProcessed
   bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsOrderAlreadyProcessed
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o*
   orderID, const MethodInfo* method); */

bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsOrderAlreadyProcessed_29d2f64
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  
  puVar1 = PTR_DAT_06078298;
  if ((bRam000000000646df97 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_060782a0);
    FUN_028c25b8(PTR_DAT_060782a8);
    FUN_028c25b8(PTR_DAT_060782b0);
    FUN_028c25b8(PTR_DAT_06078298);
    bRam000000000646df97 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___c__DisplayClass143_0___ctor_29d7fe4
            (lVar4,0);
  if (lVar4 == 0) {
LAB_02ad30bc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  puVar8 = (undefined8 *)(lVar4 + 0x10);
  *puVar8 = param_2;
  thunk_FUN_028d9024(puVar8,param_2);
  uVar5 = System_String__IsNullOrEmpty_4d38190(*puVar8,0);
  puVar1 = PTR_DAT_06075d08;
  if ((uVar5 & 1) == 0) {
    uVar7 = *puVar8;
    if (*(int *)(*(long *)PTR_DAT_06075d08 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsOrderInPurchaseHistory_29d4ce8
                      (uVar7);
    if ((uVar5 & 1) == 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_RescuePurchases_29d37f4
                        ();
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060782a8);
      System_Predicate_object____ctor_3873ed0(uVar7,lVar4,*(undefined8 *)PTR_DAT_060782b0,0);
      if (lVar6 != 0) {
        iVar3 = System_Collections_Generic_List_object___FindIndex_35b4064
                          (lVar6,0,*(undefined4 *)(lVar6 + 0x18),uVar7,
                           *(undefined8 *)
                            (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_060782a0 + 0x20) + 0xc0) + 0x100) + 0x20)
                                      + 0xc0) + 0x118));
        return iVar3 != -1;
      }
      goto LAB_02ad30bc;
    }
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

