/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$UpdateAmountText
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__UpdateAmountText (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$UpdateAmountText
   void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__UpdateAmountText
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, const MethodInfo*
   method); */

ulong _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__UpdateAmountText_2be1ed4
                (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  
  if ((bRam000000000646f0e6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646f0e6 = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar5 = *(long **)(param_1 + 0x48);
  uVar2 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_AmountString_2ba4634
                    (*(long *)(param_1 + 0x28),0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar2,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = (**(code **)(*plVar5 + 0x548))(plVar5,*(undefined8 *)(*plVar5 + 0x550));
  uVar4 = System_String__op_Inequality_4d37bc4(uVar3,uVar2,0);
  if ((uVar4 & 1) != 0) {
    uVar4 = (**(code **)(*plVar5 + 0x558))(plVar5,uVar2,*(undefined8 *)(*plVar5 + 0x560));
  }
  return uVar4;
}

