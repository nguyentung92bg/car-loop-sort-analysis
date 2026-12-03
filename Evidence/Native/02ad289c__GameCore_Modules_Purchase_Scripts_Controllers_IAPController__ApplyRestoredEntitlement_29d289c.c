/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$ApplyRestoredEntitlement
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__ApplyRestoredEntitlement (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* purchasedProduct, System_String_o* platformID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$ApplyRestoredEntitlement
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__ApplyRestoredEntitlement
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* purchasedProduct, System_String_o*
   platformID, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__ApplyRestoredEntitlement_29d289c
               (long param_1,long param_2,undefined8 param_3)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646df7b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646df7b = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5 = UnityEngine_Object__op_Implicit_586c418(param_2,0);
  puVar1 = PTR_DAT_06070fe0;
  uVar3 = auVar5._8_8_;
  if ((auVar5._0_8_ & 1) == 0) {
    uVar3 = 0;
  }
  else {
    if (param_2 == 0) goto LAB_02ad29b8;
    uVar3 = (ulong)(*(char *)(param_2 + 0x48) != '\0');
  }
  if (param_1 != 0) {
    _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__CheckIfProductContainsNoAds_29d2800
              (param_1);
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    lVar4 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x98);
    if (lVar4 != 0) {
      (**(code **)(lVar4 + 0x18))
                (*(undefined8 *)(lVar4 + 0x40),param_3,1,*(undefined8 *)(lVar4 + 0x28));
      lVar2 = *(long *)puVar1;
    }
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 200);
    if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02ad29a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),*(undefined8 *)(lVar2 + 0x28));
      return;
    }
    return;
  }
LAB_02ad29b8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(auVar5._0_8_,uVar3);
}

