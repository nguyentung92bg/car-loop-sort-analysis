/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$UpdateProductInfos
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__UpdateProductInfos (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$UpdateProductInfos
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__UpdateProductInfos
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__UpdateProductInfos_29d06c0
               (long param_1)

{
  ulong uVar1;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  if (*(long *)(param_1 + 0x40) != 0) {
    uVar1 = _GameCore_Modules_Purchase_Scripts_RemoteParameters__TryGetInAppPurchaseRemoteConfig_29bc8d8
                      (*(long *)(param_1 + 0x40),&uStack_18);
    if ((uVar1 & 1) != 0) {
      if (*(long *)(param_1 + 0x28) == 0) goto LAB_02ad0710;
      _GameCore_Modules_Purchase_Scripts_Config__Modify_29bada8(*(long *)(param_1 + 0x28),uStack_18)
      ;
    }
    if (*(long *)(param_1 + 0x28) != 0) {
      *(undefined1 *)(*(long *)(param_1 + 0x28) + 0x28) = 1;
      return;
    }
  }
LAB_02ad0710:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

