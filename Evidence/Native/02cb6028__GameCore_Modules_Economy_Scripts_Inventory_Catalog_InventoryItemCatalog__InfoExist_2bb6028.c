/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.InventoryItemCatalog$$InfoExist
bool _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__InfoExist (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.InventoryItemCatalog$$InfoExist
   bool _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__InfoExist
   (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

uint _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__InfoExist_2bb6028
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  
  if ((bRam000000000646efd2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060817e8);
    bRam000000000646efd2 = 1;
  }
  lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__get_ItemsDictionary_2bb5e28
                    (param_1);
  if (lVar2 != 0) {
    uVar1 = System_Collections_Generic_Dictionary_ItemID__object___FindEntry_4709abc
                      (lVar2,param_2,param_3,
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)PTR_DAT_060817e8 + 0x20) + 0xc0) + 0x110));
    return ~uVar1 >> 0x1f;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

