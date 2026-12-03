/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.FiltersHelper$$TryGetFilter
bool _GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper__TryGetFilter (int32_t type, _GameCore_Modules_Purchase_Scripts_Store_Filters_Filter_o** filter, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.FiltersHelper$$TryGetFilter
   bool _GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper__TryGetFilter (int32_t type,
   _GameCore_Modules_Purchase_Scripts_Store_Filters_Filter_o** filter, const MethodInfo* method); */

uint _GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper__TryGetFilter_29cc100
               (undefined4 param_1,undefined8 *param_2)

{
  uint uVar1;
  long lVar2;
  
  if ((bRam000000000646df41 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077f68);
    bRam000000000646df41 = 1;
  }
  lVar2 = _GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper__get_Instance_29cbe6c();
  if ((lVar2 == 0) || (lVar2 = *(long *)(lVar2 + 0x10), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___FindEntry_46f810c
                    (lVar2,param_1,
                     *(undefined8 *)
                      (*(long *)(*(long *)(*(long *)PTR_DAT_06077f68 + 0x20) + 0xc0) + 0x110));
  if ((int)uVar1 < 0) {
    *param_2 = 0;
  }
  else {
    lVar2 = *(long *)(lVar2 + 0x18);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(uint *)(lVar2 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *param_2 = *(undefined8 *)(lVar2 + (ulong)uVar1 * 0x18 + 0x30);
    thunk_FUN_028d9024(param_2);
  }
  return ~uVar1 >> 0x1f;
}

