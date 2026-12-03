/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.InventoryItem$$.ctor
void _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t amount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.InventoryItem$$.ctor
   void _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t
   amount, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2ba4708
               (long param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
               undefined4 param_5)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar4 = PTR_DAT_06081070;
  if ((bRam000000000646eeff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081070);
    bRam000000000646eeff = 1;
  }
  System_Object___ctor_4ef61b4(param_1,0);
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  *(undefined4 *)(param_1 + 0x18) = param_5;
  lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar4);
  if (lVar5 != 0) {
    uVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__GetCustomDetails_2bb6128
                      (lVar5,param_2,param_3,0);
    puVar7 = (undefined8 *)(param_1 + 0x20);
    *puVar7 = uVar6;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

