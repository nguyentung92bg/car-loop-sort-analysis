/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$TryToSpendInventoryItem
bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__TryToSpendInventoryItem (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t value, int32_t source, bool silent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$TryToSpendInventoryItem
   bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__TryToSpendInventoryItem
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t
   value, int32_t source, bool silent, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__TryToSpendInventoryItem_2b9df78
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined4 param_5,
          uint param_6)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef1a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e40);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06080e48);
    bRam000000000646ef1a = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                    (param_1,param_2);
  if ((uVar3 & 1) == 0) {
LAB_02c9e11c:
    uVar5 = 0;
  }
  else {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                      (param_1,param_2);
    if (lVar4 == 0) {
      if (param_4 != 0) goto LAB_02c9e03c;
    }
    else if ((param_4 != 0) && (*(int *)(lVar4 + 0x20) < param_4)) {
LAB_02c9e03c:
      lVar7 = *(long *)PTR_DAT_06080e40;
      lVar6 = *(long *)(lVar7 + 0x38);
      if (lVar6 == 0) {
        FUN_028afdac(lVar7);
        lVar6 = *(long *)(lVar7 + 0x38);
      }
      lVar6 = *(long *)(lVar6 + 0x10);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_028afd50();
      }
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar6 = *(long *)(*(long *)(lVar7 + 0x38) + 0x10);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_028afd50();
      }
      uVar5 = **(undefined8 **)(lVar6 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_06080e48 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06080e48);
      }
      uVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking__IsUsed_2ba66e8
                        (param_1,param_2,uVar5);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsTimeBasedModeActive_2ba67f8
                        (lVar4,~uVar2 & 1);
      if ((uVar3 & 1) == 0) goto LAB_02c9e11c;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__DecreaseInventoryItem_2ba69fc
              (param_1,param_2,param_4,param_5,param_6 & 1);
    uVar5 = 1;
  }
  return uVar5;
}

