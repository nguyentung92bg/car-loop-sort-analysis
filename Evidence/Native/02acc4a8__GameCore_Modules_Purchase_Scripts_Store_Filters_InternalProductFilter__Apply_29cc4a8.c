/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.InternalProductFilter$$Apply
bool _GameCore_Modules_Purchase_Scripts_Store_Filters_InternalProductFilter__Apply (_GameCore_Modules_Purchase_Scripts_Store_Filters_InternalProductFilter_o* __this, _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.InternalProductFilter$$Apply
   bool _GameCore_Modules_Purchase_Scripts_Store_Filters_InternalProductFilter__Apply
   (_GameCore_Modules_Purchase_Scripts_Store_Filters_InternalProductFilter_o* __this,
   _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* data, const MethodInfo* method);
    */

bool _GameCore_Modules_Purchase_Scripts_Store_Filters_InternalProductFilter__Apply_29cc4a8
               (undefined8 param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646df47 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077f80);
    bRam000000000646df47 = 1;
  }
  if (param_2 != (long *)0x0) {
                    /* try { // try from 02acc4dc to 02bcc4df has its CatchHandler @ 02acc8e8 */
                    /* try { // try from 02acc4ec to 02bcc4f3 has its CatchHandler @ 02acc8e4 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06077f80 + 0x130);
    if (bVar1 <= *(byte *)(*param_2 + 0x130)) {
      return *(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) ==
             *(long *)PTR_DAT_06077f80;
    }
  }
  return false;
}

