/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$SetInventoryItemLastSeenMode
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemLastSeenMode (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$SetInventoryItemLastSeenMode
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemLastSeenMode
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemLastSeenMode_2ba60e0
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef28 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06081268);
    bRam000000000646ef28 = 1;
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
      uStack_28 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58
                (&uStack_28,*(undefined4 *)(lVar3 + 0x14),*(undefined8 *)PTR_DAT_06081268);
      *(undefined8 *)(lVar3 + 0x18) = uStack_28;
    }
  }
  return;
}

