/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$IsInventoryItemUsable
bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsInventoryItemUsable (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$IsInventoryItemUsable
   bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsInventoryItemUsable
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsInventoryItemUsable_2ba8a58
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef31 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef31 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar2 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemTimer_2ba1afc
                    (param_1,param_2);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  if (0 < iVar2) {
    uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsTimeBasedModeActive_2ba8790
                      (param_1,param_2,0);
    if ((uVar3 & 1) != 0) {
      return true;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
  }
  iVar2 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                    (param_1,param_2);
  return 0 < iVar2;
}

