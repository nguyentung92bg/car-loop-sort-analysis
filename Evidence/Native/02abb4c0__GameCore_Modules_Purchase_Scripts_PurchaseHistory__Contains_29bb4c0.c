/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$Contains
bool _GameCore_Modules_Purchase_Scripts_PurchaseHistory__Contains (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_String_o* universalID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$Contains
   bool _GameCore_Modules_Purchase_Scripts_PurchaseHistory__Contains
   (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_String_o* universalID,
   const MethodInfo* method); */

bool _GameCore_Modules_Purchase_Scripts_PurchaseHistory__Contains_29bb4c0
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_06077790;
  if ((bRam000000000646dea0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077798);
    FUN_028c25b8(PTR_DAT_060777a0);
    FUN_028c25b8(PTR_DAT_060777a8);
    FUN_028c25b8(PTR_DAT_06077790);
    bRam000000000646dea0 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar2 = PTR_DAT_060777a8;
  puVar1 = PTR_DAT_060777a0;
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_2);
    lVar5 = *(long *)(param_1 + 0x10);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    if (lVar5 != 0) {
      lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar5,uVar4,*(undefined8 *)PTR_DAT_06077798);
      return lVar3 != 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

