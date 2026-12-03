/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$<InitializePurchasing>g__GetProductsFetchOnStart|76_0
System_Collections_Generic_IEnumerable_ProductInfo__o* _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___InitializePurchasing_g__GetProductsFetchOnStart_76_0 (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$<InitializePurchasing>g__GetProductsFetchOnStart|76_0
   System_Collections_Generic_IEnumerable_ProductInfo__o*
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___InitializePurchasing_g__GetProductsFetchOnStart_76_0
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___InitializePurchasing_g__GetProductsFetchOnStart_76_0_29d0838
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06078128;
  if ((bRam000000000646dfa9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078128);
    bRam000000000646dfa9 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x20) = uVar2;
  *(undefined8 *)(lVar3 + 0x28) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x28),param_1);
  return lVar3;
}

