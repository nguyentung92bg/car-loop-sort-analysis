/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsRestoredEntitlement
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsRestoredEntitlement (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, UnityEngine_Purchasing_Product_o* product, bool isUserPurchase, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsRestoredEntitlement
   bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsRestoredEntitlement
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   UnityEngine_Purchasing_Product_o* product, bool isUserPurchase, const MethodInfo* method); */

bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsRestoredEntitlement_29d29bc
               (long param_1,long param_2,uint param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  if ((bRam000000000646df7c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078270);
    bRam000000000646df7c = 1;
  }
  if ((param_3 & 1) == 0) {
    if ((param_2 == 0) || (*(long *)(param_2 + 0x10) == 0)) {
LAB_02ad2a78:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)(*(long *)(param_2 + 0x10) + 0x20) == 1) {
      if (*(char *)(param_1 + 0xa4) == '\0') {
        uVar3 = *(undefined8 *)(param_2 + 0x40);
        lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078270);
        _GameCore_Modules_Purchase_Scripts_GooglePurchaseData___ctor_29bb288(lVar1,uVar3);
        if (lVar1 == 0) goto LAB_02ad2a78;
        uVar2 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(lVar1 + 0x10),0);
        if ((uVar2 & 1) == 0) {
          return *(char *)(lVar1 + 0x60) != '\0';
        }
      }
      return true;
    }
  }
  return false;
}

