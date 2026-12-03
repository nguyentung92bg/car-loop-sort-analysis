/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.HardCurrencyProductFilter$$ModifyStoreProperties
void _GameCore_Modules_Purchase_Scripts_Store_Filters_HardCurrencyProductFilter__ModifyStoreProperties (_GameCore_Modules_Purchase_Scripts_Store_Filters_HardCurrencyProductFilter_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.Filters.HardCurrencyProductFilter$$ModifyStoreProperties
   void 
   _GameCore_Modules_Purchase_Scripts_Store_Filters_HardCurrencyProductFilter__ModifyStoreProperties
   (_GameCore_Modules_Purchase_Scripts_Store_Filters_HardCurrencyProductFilter_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_Filters_HardCurrencyProductFilter__ModifyStoreProperties_29cc44c
               (void)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  
  puVar1 = PTR_DAT_060713f8;
  if ((bRam000000000646df46 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713f8);
    bRam000000000646df46 = 1;
  }
  lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646defb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778f8);
    bRam000000000646defb = 1;
  }
  plVar6 = *(long **)(lVar3 + 0x90);
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = *plVar6;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_060778f8) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 6) * 0x10 + 0x138);
        goto LAB_02ac5c5c;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_060778f8,6);
LAB_02ac5c5c:
                    /* WARNING: Could not recover jumptable at 0x02ac5c70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(plVar6,1,puVar2[1]);
  return;
}

