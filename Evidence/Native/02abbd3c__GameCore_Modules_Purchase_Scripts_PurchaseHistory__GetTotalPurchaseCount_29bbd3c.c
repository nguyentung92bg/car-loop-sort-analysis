/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetTotalPurchaseCount
int32_t _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetTotalPurchaseCount (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_Nullable_int__o firstXHours, System_Nullable_int__o lastXHours, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetTotalPurchaseCount
   int32_t _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetTotalPurchaseCount
   (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_Nullable_int__o
   firstXHours, System_Nullable_int__o lastXHours, const MethodInfo* method); */

undefined4
_GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetTotalPurchaseCount_29bbd3c
          (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  long lVar2;
  
  if ((bRam000000000646dea6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060777b0);
    bRam000000000646dea6 = 1;
  }
  lVar2 = _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetPurchases_29bb9b8
                    (param_1,param_2,param_3);
  uVar1 = 0;
  if (lVar2 != 0) {
    uVar1 = *(undefined4 *)(lVar2 + 0x18);
  }
  return uVar1;
}

