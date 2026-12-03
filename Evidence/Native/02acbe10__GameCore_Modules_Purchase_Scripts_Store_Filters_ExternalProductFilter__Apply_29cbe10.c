/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.ExternalProductFilter$$Apply
bool _GameCore_Modules_Purchase_Scripts_Store_Filters_ExternalProductFilter__Apply (_GameCore_Modules_Purchase_Scripts_Store_Filters_ExternalProductFilter_o* __this, _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.ExternalProductFilter$$Apply
   bool _GameCore_Modules_Purchase_Scripts_Store_Filters_ExternalProductFilter__Apply
   (_GameCore_Modules_Purchase_Scripts_Store_Filters_ExternalProductFilter_o* __this,
   _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* data, const MethodInfo* method);
    */

bool _GameCore_Modules_Purchase_Scripts_Store_Filters_ExternalProductFilter__Apply_29cbe10
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06077ad8;
  if ((bRam000000000646df3f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077ad8);
    bRam000000000646df3f = 1;
  }
  lVar2 = thunk_FUN_0287a254(param_2,*(undefined8 *)puVar1);
  return lVar2 != 0;
}

