/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$get_CurrentFilters
_GameCore_Modules_Purchase_Scripts_Store_Filters_FilterType_array* _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_CurrentFilters (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$get_CurrentFilters
   _GameCore_Modules_Purchase_Scripts_Store_Filters_FilterType_array*
   _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_CurrentFilters
   (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_CurrentFilters_29c3a58(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  long *plVar5;
  
  if ((bRam000000000646defd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778f8);
    bRam000000000646defd = 1;
  }
  plVar5 = *(long **)(param_1 + 0x90);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar2 = *plVar5;
  uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
  if (uVar3 != 0) {
    piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_060778f8) {
        puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 9) * 0x10 + 0x138);
        goto LAB_02ac3ae4;
      }
      uVar3 = uVar3 - 1;
      piVar4 = piVar4 + 4;
    } while (uVar3 != 0);
  }
  puVar1 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060778f8,9);
LAB_02ac3ae4:
                    /* WARNING: Could not recover jumptable at 0x02ac3af4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(plVar5,puVar1[1]);
  return;
}

