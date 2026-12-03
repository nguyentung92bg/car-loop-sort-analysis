/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$OnPurchaseFailed
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__OnPurchaseFailed (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, UnityEngine_Purchasing_Product_o* product, UnityEngine_Purchasing_Extension_PurchaseFailureDescription_o* failureDescription, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$OnPurchaseFailed
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__OnPurchaseFailed
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   UnityEngine_Purchasing_Product_o* product,
   UnityEngine_Purchasing_Extension_PurchaseFailureDescription_o* failureDescription, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__OnPurchaseFailed_29d1624
               (long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  puVar3 = PTR_DAT_06070fe0;
  if ((bRam000000000646df73 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e940);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646df73 = 1;
  }
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar3;
  }
  lVar6 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x98);
  if (lVar6 != 0) {
    if ((param_2 == 0) || (*(long *)(param_2 + 0x10) == 0)) goto LAB_02ad17d0;
    lVar4 = (**(code **)(lVar6 + 0x18))
                      (*(undefined8 *)(lVar6 + 0x40),
                       *(undefined8 *)(*(long *)(param_2 + 0x10) + 0x10),0,
                       *(undefined8 *)(lVar6 + 0x28));
  }
  if (param_3 == 0) goto LAB_02ad17d0;
  if (*(int *)(param_3 + 0x18) == 6) {
    if (param_2 == 0) goto LAB_02ad17d0;
LAB_02ad1764:
    if (*(long *)(param_2 + 0x10) == 0) goto LAB_02ad17d0;
    if (*(int *)(*(long *)(param_2 + 0x10) + 0x20) == 1) {
LAB_02ad1778:
      if (*(long *)(param_2 + 0x10) == 0) goto LAB_02ad17d0;
      _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TakePurchaseOrigin_29d17d4
                (lVar4,*(undefined8 *)(*(long *)(param_2 + 0x10) + 0x10));
    }
  }
  else {
    if ((param_2 == 0) || (lVar4 = *(long *)(param_2 + 0x18), lVar4 == 0)) goto LAB_02ad17d0;
    uVar1 = *(undefined8 *)(lVar4 + 0x30);
    uVar2 = *(undefined8 *)(lVar4 + 0x38);
    lVar4 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606e940 + 0xe0) == 0) {
      FUN_028c272c();
    }
    System_Decimal__op_Explicit_4f12ee8(uVar1,uVar2,0);
    _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetPackageCoefficient_29c6d48
              (param_1);
    if (lVar4 == 0) goto LAB_02ad17d0;
    lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseFail_2938fd4
                      (lVar4,param_2,*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_3 + 0x18)
                       ,*(undefined8 *)(param_1 + 0xb8),0);
    if (*(int *)(param_3 + 0x18) == 4) goto LAB_02ad1778;
    if (*(int *)(param_3 + 0x18) == 6) goto LAB_02ad1764;
  }
  if (*(long *)(param_2 + 0x10) != 0) {
    uVar5 = System_String__op_Equality_4d37bc0
                      (*(undefined8 *)(*(long *)(param_2 + 0x10) + 0x10),
                       *(undefined8 *)(param_1 + 0x98),0);
    if ((uVar5 & 1) != 0) {
      *(undefined8 *)(param_1 + 0x98) = 0;
      thunk_FUN_028d9024((undefined8 *)(param_1 + 0x98),0);
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
    return;
  }
LAB_02ad17d0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

