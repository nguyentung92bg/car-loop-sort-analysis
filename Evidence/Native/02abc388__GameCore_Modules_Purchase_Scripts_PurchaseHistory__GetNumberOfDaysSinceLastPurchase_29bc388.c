/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetNumberOfDaysSinceLastPurchase
int32_t _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetNumberOfDaysSinceLastPurchase (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetNumberOfDaysSinceLastPurchase
   int32_t _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetNumberOfDaysSinceLastPurchase
   (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, const MethodInfo* method); */

int _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetNumberOfDaysSinceLastPurchase_29bc388
              (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  double dVar5;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  
  puVar1 = PTR_DAT_0606e300;
  if ((bRam000000000646deab & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060751f0);
    FUN_028c25b8(PTR_DAT_06075588);
    FUN_028c25b8(PTR_DAT_06070ff8);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646deab = 1;
  }
  uStack_40 = 0;
  auStack_30 = _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetLastPurchaseDate_29bc1a8
                         (param_1,*(undefined8 *)puVar1);
  puVar2 = PTR_DAT_06075588;
  puVar1 = PTR_DAT_06070ff8;
  if ((auStack_30._0_8_ & 0xff) == 0) {
    iVar3 = 0x7fffffff;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uStack_38 = System_DateTime__get_UtcNow_4e937d0(0);
    uVar4 = System_Nullable_DateTime___get_Value_37d2ee4(auStack_30,*(undefined8 *)puVar2);
    uStack_40 = System_DateTime__Subtract_4e94264(&uStack_38,uVar4,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    dVar5 = (double)System_TimeSpan__get_TotalDays_4ec9b28(&uStack_40,0);
    iVar3 = -0x80000000;
    if (dVar5 != INFINITY) {
      iVar3 = (int)dVar5;
    }
  }
  return iVar3;
}

