/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$GetOrderID
System_String_o* _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetOrderID (UnityEngine_Purchasing_Product_o* product, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$GetOrderID
   System_String_o* _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetOrderID
   (UnityEngine_Purchasing_Product_o* product, const MethodInfo* method); */

long _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetOrderID_29d2a7c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  if ((bRam000000000646df7d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078270);
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646df7d = 1;
  }
  if (param_1 != 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x40);
    lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078270);
    _GameCore_Modules_Purchase_Scripts_GooglePurchaseData___ctor_29bb288(lVar1,uVar2);
    if (lVar1 != 0) {
      lVar1 = *(long *)(lVar1 + 0x28);
      if (lVar1 == 0) {
        lVar1 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
      }
      return lVar1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

