/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.HardCurrencyProductFilter$$Apply
bool _GameCore_Modules_Purchase_Scripts_Store_Filters_HardCurrencyProductFilter__Apply (_GameCore_Modules_Purchase_Scripts_Store_Filters_HardCurrencyProductFilter_o* __this, _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.HardCurrencyProductFilter$$Apply
   bool _GameCore_Modules_Purchase_Scripts_Store_Filters_HardCurrencyProductFilter__Apply
   (_GameCore_Modules_Purchase_Scripts_Store_Filters_HardCurrencyProductFilter_o* __this,
   _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* data, const MethodInfo* method);
    */

bool _GameCore_Modules_Purchase_Scripts_Store_Filters_HardCurrencyProductFilter__Apply_29cc3d4
               (undefined8 param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646df45 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077c10);
    bRam000000000646df45 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06077c10 + 0x130);
    if (bVar1 <= *(byte *)(*param_2 + 0x130)) {
      return *(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) ==
             *(long *)PTR_DAT_06077c10;
    }
  }
                    /* try { // try from 02acc440 to 02bcc4db has its CatchHandler @ 02acc440
                       catch() { ... } // from try @ 02acc440 with catch @ 02acc440
                       catch() { ... } // from try @ 02acc820 with catch @ 02acc440
                       catch() { ... } // from try @ 02acc8c4 with catch @ 02acc440
                       catch() { ... } // from try @ 02acc940 with catch @ 02acc440
                       catch() { ... } // from try @ 02acc9b0 with catch @ 02acc440 */
  return false;
}

