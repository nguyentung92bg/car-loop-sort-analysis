/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.InventoryItemCatalog$$get_ItemsDictionary
System_Collections_Generic_Dictionary_ItemID__BaseInventoryItemInfo__o* _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__get_ItemsDictionary (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Catalog.InventoryItemCatalog$$get_ItemsDictionary
   System_Collections_Generic_Dictionary_ItemID__BaseInventoryItemInfo__o*
   _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__get_ItemsDictionary
   (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__get_ItemsDictionary_2bb5e28
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  
  if ((bRam000000000646efd1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060817b0);
    FUN_028c25b8(PTR_DAT_060817b8);
    FUN_028c25b8(PTR_DAT_060817c0);
    FUN_028c25b8(PTR_DAT_060817c8);
    FUN_028c25b8(PTR_DAT_060817d0);
    FUN_028c25b8(PTR_DAT_060817d8);
    FUN_028c25b8(PTR_DAT_060817e0);
    bRam000000000646efd1 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = (long *)0x0;
  plVar6 = (long *)(param_1 + 0x20);
  if (*plVar6 == 0) {
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060817c0);
    System_Collections_Generic_Dictionary_ItemID__object____ctor_47085a4
              (uVar4,*(undefined8 *)PTR_DAT_060817b8);
    *(undefined8 *)(param_1 + 0x20) = uVar4;
    thunk_FUN_028d9024(plVar6,uVar4);
    if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_060817e0);
    puVar2 = PTR_DAT_060817d0;
    puVar1 = PTR_DAT_060817b0;
    while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_48,*(undefined8 *)puVar2), plVar3 = plStack_38,
          (uVar5 & 1) != 0) {
      if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar7 = *plVar6;
      auVar8 = (**(code **)(*plStack_38 + 0x178))(plStack_38,*(undefined8 *)(*plStack_38 + 0x180));
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_Dictionary_ItemID__object___Add_47093b4
                (lVar7,auVar8._0_8_,auVar8._8_8_,plVar3,*(undefined8 *)puVar1);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_48,*(undefined8 *)PTR_DAT_060817c8);
  }
  return *plVar6;
}

