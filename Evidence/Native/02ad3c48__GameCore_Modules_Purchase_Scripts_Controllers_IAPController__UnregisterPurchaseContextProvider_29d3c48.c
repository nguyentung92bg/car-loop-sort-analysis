/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$UnregisterPurchaseContextProvider
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__UnregisterPurchaseContextProvider (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, _GameCore_Modules_Purchase_Scripts_Interfaces_IPurchaseContextProvider_o* provider, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$UnregisterPurchaseContextProvider
   void 
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__UnregisterPurchaseContextProvider
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   _GameCore_Modules_Purchase_Scripts_Interfaces_IPurchaseContextProvider_o* provider, const
   MethodInfo* method); */

uint _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__UnregisterPurchaseContextProvider_29d3c48
               (long param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  
  if ((bRam000000000646df87 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078340);
    bRam000000000646df87 = 1;
  }
  lVar2 = *(long *)(param_1 + 200);
  if (lVar2 != 0) {
    uVar1 = System_Array__IndexOf_object__32d529c
                      (*(undefined8 *)(lVar2 + 0x10),param_2,0,*(undefined4 *)(lVar2 + 0x18),
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_06078340
                                                                          + 0x20) + 0xc0) + 0xd0) +
                                            0x20) + 0xc0) + 0x158));
    if (-1 < (int)uVar1) {
      System_Collections_Generic_List_object___RemoveAt_35b5154(lVar2,uVar1);
    }
    return ~uVar1 >> 0x1f;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

