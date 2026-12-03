/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$IsPayer
bool _GameCore_Modules_Purchase_Scripts_PurchaseHistory__IsPayer (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$IsPayer
   bool _GameCore_Modules_Purchase_Scripts_PurchaseHistory__IsPayer
   (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_Purchase_Scripts_PurchaseHistory__IsPayer_29bc4b0(long param_1)

{
  bool bVar1;
  
  if ((bRam000000000646deac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060777b0);
    bRam000000000646deac = 1;
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = 0 < *(int *)(*(long *)(param_1 + 0x10) + 0x18);
  }
  return bVar1;
}

