/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsHiddenOnIndicators
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsHiddenOnIndicators (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$IsHiddenOnIndicators
   bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsHiddenOnIndicators
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo*
   method); */

bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsHiddenOnIndicators_29d4948
               (long param_1)

{
  bool bVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (((*(int *)(param_1 + 0x14) == 0) && (0 < *(int *)(param_1 + 0x18))) &&
       (iVar2 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                          (param_1,0), iVar2 != 1)) {
      bVar1 = 1 < iVar2 - 7U;
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

