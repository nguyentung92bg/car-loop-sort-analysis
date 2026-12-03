/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$TryToDeliverAndShowRescuePurchases
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TryToDeliverAndShowRescuePurchases (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$TryToDeliverAndShowRescuePurchases
   void 
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TryToDeliverAndShowRescuePurchases
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TryToDeliverAndShowRescuePurchases_29caefc
          (long param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_28 [8];
  
  if (*(char *)(param_1 + 0xd8) == '\0') {
    _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TryToDeliverRescuePurchases_29cfec0
              (param_1);
  }
  if ((bRam000000000646df8f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    bRam000000000646df8f = 1;
  }
  if ((*(char *)(param_1 + 0xe8) == '\0') &&
     (uVar1 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_HasPendingRescueRewards_29d3efc
                        (param_1), (uVar1 & 1) != 0)) {
    if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4(0);
    if ((uVar1 & 1) != 0) {
      puVar3 = (undefined8 *)(param_1 + 0xe0);
      uVar2 = *puVar3;
      *puVar3 = 0;
      thunk_FUN_028d9024(puVar3,0);
      if (*(long *)(param_1 + 0x30) != 0) {
        _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__StartPurchaseSuccessFlow_29bd0b4
                  (*(long *)(param_1 + 0x30),uVar2,1,1);
        auStack_28[0] =
             _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TrackRescueRewardsPanel_29d42a0
                       (param_1,uVar2);
        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
        return 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return 0;
}

