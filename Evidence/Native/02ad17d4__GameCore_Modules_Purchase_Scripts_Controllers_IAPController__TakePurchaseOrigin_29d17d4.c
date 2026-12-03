/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$TakePurchaseOrigin
_GameCore_Modules_Purchase_Scripts_Controllers_PurchaseOrigin_o* _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TakePurchaseOrigin (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o* platformID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$TakePurchaseOrigin
   _GameCore_Modules_Purchase_Scripts_Controllers_PurchaseOrigin_o*
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TakePurchaseOrigin
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o*
   platformID, const MethodInfo* method); */

undefined8
_GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TakePurchaseOrigin_29d17d4
          (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uStack_18;
  
  if ((bRam000000000646df99 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060781d8);
    FUN_028c25b8(PTR_DAT_06075d08);
    bRam000000000646df99 = 1;
  }
  uStack_18 = 0;
  uVar2 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  puVar1 = PTR_DAT_06075d08;
  uVar4 = 0;
  if ((uVar2 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_06075d08 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar3 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_PurchaseOrigins_29d39ac
                      ();
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = System_Collections_Generic_Dictionary_object__object___Remove_474f788
                      (lVar3,param_2,&uStack_18,*(undefined8 *)PTR_DAT_060781d8);
    if ((uVar2 & 1) == 0) {
      uVar4 = 0;
    }
    else {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__SavePurchaseOrigins_29d4f48(1);
      uVar4 = uStack_18;
    }
  }
  return uVar4;
}

