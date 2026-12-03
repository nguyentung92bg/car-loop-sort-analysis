/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$SetInventoryItemCollectableAmount
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemCollectableAmount (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$SetInventoryItemCollectableAmount
   void 
   _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemCollectableAmount
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t
   value, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemCollectableAmount_2ba9380
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef40 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef40 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                    (param_1,param_2);
  if ((uVar2 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                      (param_1,param_2);
    if (lVar3 != 0) {
      *(undefined4 *)(lVar3 + 0x28) = param_4;
    }
  }
  return;
}

