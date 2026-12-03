/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetInfo
_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo_o* _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetInfo
   _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo_o*
   _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_2ba24c8
          (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06081070;
  if ((bRam000000000646ef34 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081070);
    bRam000000000646ef34 = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646efd3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060817f0,param_1,param_2,0);
    bRam000000000646efd3 = 1;
  }
  uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__InfoExist_2bb6028
                    (lVar3,param_1,param_2);
  if ((uVar4 & 1) != 0) {
    lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__get_ItemsDictionary_2bb5e28
                      (lVar3);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar6 = *(long *)PTR_DAT_060817f0;
    uVar2 = System_Collections_Generic_Dictionary_ItemID__object___FindEntry_4709abc();
    if ((int)uVar2 < 0) {
      uStack_40 = param_1;
      uStack_38 = param_2;
      uVar5 = thunk_FUN_02879f80(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70),
                                 &uStack_40);
      System_ThrowHelper__ThrowKeyNotFoundException_4ed437c(uVar5,0);
      uVar5 = 0;
    }
    else {
      lVar3 = *(long *)(lVar3 + 0x18);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(uint *)(lVar3 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      uVar5 = *(undefined8 *)(lVar3 + (ulong)uVar2 * 0x20 + 0x38);
    }
    return uVar5;
  }
  return 0;
}

