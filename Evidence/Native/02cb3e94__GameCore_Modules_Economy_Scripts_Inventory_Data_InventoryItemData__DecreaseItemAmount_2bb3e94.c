/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.InventoryItemData$$DecreaseItemAmount
void _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData__DecreaseItemAmount (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData_o* __this, int32_t amount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.InventoryItemData$$DecreaseItemAmount
   void _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData__DecreaseItemAmount
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData_o* __this, int32_t amount,
   const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData__DecreaseItemAmount_2bb3e94
               (long param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x20) - param_2;
  *(uint *)(param_1 + 0x20) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  return;
}

