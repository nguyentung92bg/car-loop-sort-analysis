/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.FiltersHelper$$get_Instance
_GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper_o* _GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper__get_Instance (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.FiltersHelper$$get_Instance
   _GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper_o*
   _GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper__get_Instance (const MethodInfo*
   method); */

long _GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper__get_Instance_29cbe6c(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06077f18;
  if ((bRam000000000646df40 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077f18);
    bRam000000000646df40 = 1;
  }
  lVar2 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar2 == 0) {
    lVar2 = thunk_FUN_0287a350();
    _GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper___ctor_29cbee4();
    **(long **)(*(long *)puVar1 + 0xb8) = lVar2;
    thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar1 + 0xb8),lVar2);
  }
  return lVar2;
}

