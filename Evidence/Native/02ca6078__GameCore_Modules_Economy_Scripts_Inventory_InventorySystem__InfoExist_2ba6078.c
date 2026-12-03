/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$InfoExist
bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoExist (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$InfoExist
   bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoExist
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

uint _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoExist_2ba6078
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06081070;
  if ((bRam000000000646ef33 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081070);
    bRam000000000646ef33 = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646efd2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060817e8,param_1,param_2,0);
    bRam000000000646efd2 = 1;
  }
  lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__get_ItemsDictionary_2bb5e28
                    (lVar3);
  if (lVar3 != 0) {
    uVar2 = System_Collections_Generic_Dictionary_ItemID__object___FindEntry_4709abc
                      (lVar3,param_1,param_2,
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)PTR_DAT_060817e8 + 0x20) + 0xc0) + 0x110));
    return ~uVar2 >> 0x1f;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

