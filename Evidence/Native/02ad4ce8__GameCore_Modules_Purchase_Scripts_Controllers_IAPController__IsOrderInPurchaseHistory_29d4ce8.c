/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsOrderInPurchaseHistory
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsOrderInPurchaseHistory (System_String_o* orderID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsOrderInPurchaseHistory
   bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsOrderInPurchaseHistory
   (System_String_o* orderID, const MethodInfo* method); */

bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsOrderInPurchaseHistory_29d4ce8
               (undefined8 param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar1 = PTR_DAT_060783b0;
  if ((bRam000000000646df96 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_060783b8);
    FUN_028c25b8(PTR_DAT_060777a0);
    FUN_028c25b8(PTR_DAT_060783c0);
    FUN_028c25b8(PTR_DAT_060783b0);
    bRam000000000646df96 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___c__DisplayClass142_0___ctor_29d7fb8
            (lVar3,0);
  if (lVar3 != 0) {
    puVar7 = (undefined8 *)(lVar3 + 0x10);
    *puVar7 = param_1;
    thunk_FUN_028d9024(puVar7,param_1);
    uVar4 = System_String__IsNullOrEmpty_4d38190(*puVar7,0);
    if ((uVar4 & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_06075d08 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar5 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_PurchaseHistory_29c5724
                        ();
      if (lVar5 == 0) goto LAB_02ad4e0c;
      lVar5 = *(long *)(lVar5 + 0x10);
      if (lVar5 != 0) {
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060777a0);
        System_Predicate_object____ctor_3873ed0(uVar6,lVar3,*(undefined8 *)PTR_DAT_060783c0,0);
        iVar2 = System_Collections_Generic_List_object___FindIndex_35b4064
                          (lVar5,0,*(undefined4 *)(lVar5 + 0x18),uVar6,
                           *(undefined8 *)
                            (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_060783b8 + 0x20) + 0xc0) + 0x100) + 0x20)
                                      + 0xc0) + 0x118));
        return iVar2 != -1;
      }
    }
    return false;
  }
LAB_02ad4e0c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

