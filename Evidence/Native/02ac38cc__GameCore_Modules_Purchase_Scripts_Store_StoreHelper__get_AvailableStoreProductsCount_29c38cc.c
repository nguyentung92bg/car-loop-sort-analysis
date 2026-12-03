/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$get_AvailableStoreProductsCount
int32_t _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_AvailableStoreProductsCount (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$get_AvailableStoreProductsCount
   int32_t _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_AvailableStoreProductsCount
   (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, const MethodInfo* method); */

int _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_AvailableStoreProductsCount_29c38cc
              (long param_1)

{
  if ((bRam000000000646deee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077a98);
    FUN_028c25b8(PTR_DAT_06077aa0);
    FUN_028c25b8(PTR_DAT_06077aa8);
    bRam000000000646deee = 1;
  }
  if (((*(long *)(param_1 + 0x48) != 0) && (*(long *)(param_1 + 0x50) != 0)) &&
     (*(long *)(param_1 + 0x68) != 0)) {
    return *(int *)(*(long *)(param_1 + 0x50) + 0x18) + *(int *)(*(long *)(param_1 + 0x48) + 0x18) +
           *(int *)(*(long *)(param_1 + 0x68) + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

