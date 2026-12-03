/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.InventoryItemCatalog$$GetInfo
_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo_o* _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__GetInfo (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.InventoryItemCatalog$$GetInfo
   _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo_o*
   _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__GetInfo
   (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__GetInfo_2bb6094
          (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646efd3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060817f0);
    bRam000000000646efd3 = 1;
  }
  uVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__InfoExist_2bb6028
                    (param_1,param_2,param_3);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__get_ItemsDictionary_2bb5e28
                    (param_1);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *(long *)PTR_DAT_060817f0;
  uVar1 = System_Collections_Generic_Dictionary_ItemID__object___FindEntry_4709abc();
  if ((int)uVar1 < 0) {
    uStack_40 = param_2;
    uStack_38 = param_3;
    uVar4 = thunk_FUN_02879f80(*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70),
                               &uStack_40);
    System_ThrowHelper__ThrowKeyNotFoundException_4ed437c(uVar4,0);
    uVar4 = 0;
  }
  else {
    lVar3 = *(long *)(lVar3 + 0x18);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(uint *)(lVar3 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    uVar4 = *(undefined8 *)(lVar3 + (ulong)uVar1 * 0x20 + 0x38);
  }
  return uVar4;
}

