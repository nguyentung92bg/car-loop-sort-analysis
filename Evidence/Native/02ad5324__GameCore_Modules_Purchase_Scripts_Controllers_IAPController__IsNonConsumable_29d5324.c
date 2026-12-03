/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsNonConsumable
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsNonConsumable (_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* productInfo, UnityEngine_Purchasing_Product_o* storeProduct, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsNonConsumable
   bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsNonConsumable
   (_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* productInfo,
   UnityEngine_Purchasing_Product_o* storeProduct, const MethodInfo* method); */

bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsNonConsumable_29d5324
               (long param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  int iVar3;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646df9e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646df9e = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(param_1,0);
  if ((uVar2 & 1) == 0) {
    if (param_2 == 0) {
      return false;
    }
    if (*(long *)(param_2 + 0x10) == 0) goto LAB_02ad53bc;
    iVar3 = *(int *)(*(long *)(param_2 + 0x10) + 0x20);
  }
  else {
    if (param_1 == 0) {
LAB_02ad53bc:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar3 = *(int *)(param_1 + 0x1c);
  }
  return iVar3 == 1;
}

