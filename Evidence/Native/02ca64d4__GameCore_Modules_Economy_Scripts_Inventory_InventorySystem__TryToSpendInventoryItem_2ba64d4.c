/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$TryToSpendInventoryItem
bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__TryToSpendInventoryItem (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, int32_t source, bool silent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$TryToSpendInventoryItem
   bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__TryToSpendInventoryItem
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, int32_t source,
   bool silent, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__TryToSpendInventoryItem_2ba64d4
          (long param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  
  if ((bRam000000000646ef19 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef19 = 1;
  }
  puVar2 = PTR_DAT_06072490;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  auVar11 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                      (param_1);
  uVar7 = auVar11._8_8_;
  uVar6 = auVar11._0_8_;
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06072490;
  if ((bRam000000000646ef1a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e40);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06080e48);
    bRam000000000646ef1a = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                    (uVar6,uVar7);
  if ((uVar4 & 1) == 0) {
LAB_02c9e11c:
    uVar6 = 0;
  }
  else {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                      (uVar6,uVar7);
    if (lVar5 == 0) {
      if (iVar1 != 0) goto LAB_02c9e03c;
    }
    else if ((iVar1 != 0) && (*(int *)(lVar5 + 0x20) < iVar1)) {
LAB_02c9e03c:
      lVar9 = *(long *)PTR_DAT_06080e40;
      lVar8 = *(long *)(lVar9 + 0x38);
      if (lVar8 == 0) {
        FUN_028afdac(lVar9);
        lVar8 = *(long *)(lVar9 + 0x38);
      }
      lVar8 = *(long *)(lVar8 + 0x10);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_028afd50();
      }
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar8 = *(long *)(*(long *)(lVar9 + 0x38) + 0x10);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_028afd50();
      }
      uVar10 = **(undefined8 **)(lVar8 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_06080e48 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06080e48);
      }
      uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking__IsUsed_2ba66e8
                        (uVar6,uVar7,uVar10);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsTimeBasedModeActive_2ba67f8
                        (lVar5,~uVar3 & 1);
      if ((uVar4 & 1) == 0) goto LAB_02c9e11c;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__DecreaseInventoryItem_2ba69fc
              (uVar6,uVar7,iVar1,param_2,param_3 & 1);
    uVar6 = 1;
  }
  return uVar6;
}

