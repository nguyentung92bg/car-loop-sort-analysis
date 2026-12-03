/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.InventoryItemCatalog$$GetCustomDetails
_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_CustomDetails_o* _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__GetCustomDetails (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog_o* __this, int32_t type, System_String_o* hash, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Catalog.InventoryItemCatalog$$GetCustomDetails
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_CustomDetails_o*
   _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__GetCustomDetails
   (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog_o* __this, int32_t
   type, System_String_o* hash, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__GetCustomDetails_2bb6128
          (long param_1,undefined4 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  
  puVar1 = PTR_DAT_060817f8;
  if ((bRam000000000646efd4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081800);
    FUN_028c25b8(PTR_DAT_06081808);
    FUN_028c25b8(PTR_DAT_06081810);
    FUN_028c25b8(PTR_DAT_06081818);
    FUN_028c25b8(PTR_DAT_06081820);
    FUN_028c25b8(PTR_DAT_06081828);
    FUN_028c25b8(PTR_DAT_060817f8);
    bRam000000000646efd4 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x10) = param_3;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x10),param_3);
    switch(param_2) {
    case 7:
      lVar6 = *(long *)(param_1 + 0x28);
      lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081808);
      puVar5 = (undefined8 *)PTR_DAT_06081810;
      break;
    default:
      return 0;
    case 9:
      lVar6 = *(long *)(param_1 + 0x28);
      lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081808);
      puVar5 = (undefined8 *)PTR_DAT_06081818;
      break;
    case 10:
      lVar6 = *(long *)(param_1 + 0x28);
      lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081808);
      puVar5 = (undefined8 *)PTR_DAT_06081820;
      break;
    case 0xb:
      lVar6 = *(long *)(param_1 + 0x28);
      lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081808);
      puVar5 = (undefined8 *)PTR_DAT_06081828;
    }
    System_Predicate_object____ctor_3873ed0(lVar3,lVar2,*puVar5,0);
    if (lVar6 != 0) {
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_06081800);
      }
      if (0 < *(int *)(lVar6 + 0x18)) {
        uVar7 = 0;
        do {
          lVar2 = *(long *)(lVar6 + 0x10);
          if (lVar2 == 0) goto LAB_036b3ef8;
          if (*(uint *)(lVar2 + 0x18) <= uVar7) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          if (lVar3 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar4 = (**(code **)(lVar3 + 0x18))
                            (*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar2 + uVar7 * 8 + 0x20)
                             ,*(undefined8 *)(lVar3 + 0x28));
          if ((uVar4 & 1) != 0) {
            lVar2 = *(long *)(lVar6 + 0x10);
            if (lVar2 != 0) {
              if ((uint)uVar7 < *(uint *)(lVar2 + 0x18)) {
                return *(undefined8 *)(lVar2 + uVar7 * 8 + 0x20);
              }
              goto LAB_036b3efc;
            }
            goto LAB_036b3ef8;
          }
          uVar7 = uVar7 + 1;
        } while ((long)uVar7 < (long)*(int *)(lVar6 + 0x18));
      }
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

