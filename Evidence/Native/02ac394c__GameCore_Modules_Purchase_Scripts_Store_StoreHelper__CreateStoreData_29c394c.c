/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$CreateStoreData
System_Collections_Generic_List_IStoreScrollRectElementData__o* _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__CreateStoreData (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$CreateStoreData
   System_Collections_Generic_List_IStoreScrollRectElementData__o*
   _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__CreateStoreData
   (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_Purchase_Scripts_Store_StoreHelper__CreateStoreData_29c394c(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if ((bRam000000000646deef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077ab0);
    bRam000000000646deef = 1;
  }
  lVar4 = *(long *)(param_1 + 0x40);
  if (lVar4 != 0) {
    iVar2 = *(int *)(lVar4 + 0x18);
    *(undefined4 *)(lVar4 + 0x18) = 0;
    *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
    if (0 < iVar2) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar4 + 0x10),0,iVar2,0);
    }
    lVar4 = _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_CurrentFilters_29c3a58
                      (param_1);
    if ((lVar4 != 0) && (*(long *)(lVar4 + 0x18) != 0)) {
      _GameCore_Modules_Purchase_Scripts_Store_Filters_Extensions__ModifyStoreProperties_29c52e0();
    }
    _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__SortExternalStoreProducts_29c3b14(param_1)
    ;
    uVar1 = _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_CurrentStoreContentType_29c3e50
                      (param_1);
    _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__SortInternalStoreProducts_29c3ef4
              (param_1,uVar1);
    uVar5 = *(undefined8 *)(param_1 + 0x60);
    uVar6 = *(undefined8 *)(param_1 + 0x78);
    uVar3 = _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_CurrentFilters_29c3a58
                      (param_1);
    _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__ApplyFilters_29c42a0
              (param_1,uVar5,uVar6,uVar3);
    iVar2 = _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_CurrentStoreContentType_29c3e50
                      (param_1);
    if (iVar2 == 0) {
      _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__MergeFeaturedProductLists_29c4708
                (param_1,*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x70));
    }
    else {
      _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__MergeAllProductLists_29c4c10(param_1);
    }
    _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__TryAddExpandButton_29c4ee4(param_1);
    lVar4 = _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_CurrentFilters_29c3a58
                      (param_1);
    if ((lVar4 != 0) && (*(long *)(lVar4 + 0x18) != 0)) {
      _GameCore_Modules_Purchase_Scripts_Store_Filters_Extensions__ModifyInitialFocusedProductIndex_29c5364
                ();
    }
    return *(undefined8 *)(param_1 + 0x40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

