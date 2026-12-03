/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$CanInventoryItemBeSelected
bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__CanInventoryItemBeSelected (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$CanInventoryItemBeSelected
   bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__CanInventoryItemBeSelected
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__CanInventoryItemBeSelected_2ba89bc
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef2f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef2f = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsTimeBasedModeActive_2ba8790
                    (param_1,param_2,0);
  bVar2 = false;
  if ((uVar4 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                      (param_1,param_2);
    bVar2 = 0 < iVar3;
  }
  return bVar2;
}

