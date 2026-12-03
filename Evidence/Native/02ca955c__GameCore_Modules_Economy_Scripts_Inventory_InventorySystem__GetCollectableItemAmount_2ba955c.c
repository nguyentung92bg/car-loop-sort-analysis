/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetCollectableItemAmount
int32_t _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetCollectableItemAmount (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetCollectableItemAmount
   int32_t _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetCollectableItemAmount
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, const
   MethodInfo* method); */

undefined4
_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetCollectableItemAmount_2ba955c
          (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef43 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef43 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                    (param_1,param_2);
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                      (param_1,param_2);
    uVar2 = 0;
    if (lVar4 != 0) {
      uVar2 = *(undefined4 *)(lVar4 + 0x28);
    }
  }
  return uVar2;
}

