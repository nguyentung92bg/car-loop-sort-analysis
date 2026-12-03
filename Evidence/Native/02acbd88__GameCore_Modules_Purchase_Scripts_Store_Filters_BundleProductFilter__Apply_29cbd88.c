/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.BundleProductFilter$$Apply
bool _GameCore_Modules_Purchase_Scripts_Store_Filters_BundleProductFilter__Apply (_GameCore_Modules_Purchase_Scripts_Store_Filters_BundleProductFilter_o* __this, _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.BundleProductFilter$$Apply
   bool _GameCore_Modules_Purchase_Scripts_Store_Filters_BundleProductFilter__Apply
   (_GameCore_Modules_Purchase_Scripts_Store_Filters_BundleProductFilter_o* __this,
   _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* data, const MethodInfo* method);
    */

bool _GameCore_Modules_Purchase_Scripts_Store_Filters_BundleProductFilter__Apply_29cbd88
               (undefined8 param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646df3e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077ba0);
    bRam000000000646df3e = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06077ba0 + 0x130);
    if (bVar1 <= *(byte *)(*param_2 + 0x130)) {
      return *(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) ==
             *(long *)PTR_DAT_06077ba0;
    }
  }
  return false;
}

