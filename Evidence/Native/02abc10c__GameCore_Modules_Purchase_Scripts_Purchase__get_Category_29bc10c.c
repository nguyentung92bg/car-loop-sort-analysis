/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Purchase$$get_Category
System_Nullable_ProductCategory__o _GameCore_Modules_Purchase_Scripts_Purchase__get_Category (_GameCore_Modules_Purchase_Scripts_Purchase_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Purchase$$get_Category
   System_Nullable_ProductCategory__o _GameCore_Modules_Purchase_Scripts_Purchase__get_Category
   (_GameCore_Modules_Purchase_Scripts_Purchase_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Modules_Purchase_Scripts_Purchase__get_Category_29bc10c(long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_060740c0;
  if ((bRam000000000646deb2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077840);
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646deb2 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    lVar2 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProductInfoWithUniversalID_29bc7c8
                      (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)(param_1 + 0x10));
    if (lVar2 == 0) {
      uStack_28 = 0;
    }
    else {
      uStack_28 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58
                (&uStack_28,*(undefined4 *)(lVar2 + 0x18),*(undefined8 *)PTR_DAT_06077840);
    }
    return uStack_28;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

