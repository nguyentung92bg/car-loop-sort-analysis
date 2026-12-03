/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$SetInventoryItemAmount
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmount (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$SetInventoryItemAmount
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmount
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, int32_t source,
   const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmount_2ba8540
               (long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int *piVar13;
  undefined1 auVar14 [16];
  
  if ((bRam000000000646ef24 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef24 = 1;
  }
  puVar4 = PTR_DAT_06072490;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  auVar14 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                      (param_1);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                     (auVar14._0_8_,auVar14._8_8_);
  if ((uVar10 & 1) == 0) {
    return;
  }
  auVar14 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                      (param_1);
  uVar12 = auVar14._8_8_;
  uVar11 = auVar14._0_8_;
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x18);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar4 = PTR_DAT_06072490;
  if ((bRam000000000646ef25 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080dd0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646ef25 = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                    (uVar11,uVar12);
  if (lVar6 != 0) {
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar10 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                       (uVar11,uVar12);
    if ((uVar10 & 1) != 0) {
      iVar3 = *(int *)(lVar6 + 0x20);
      if (iVar1 == 1) {
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                          (uVar11,uVar12);
        puVar5 = PTR_DAT_06080dd0;
        plVar8 = (long *)thunk_FUN_0287a254(uVar7,*(undefined8 *)PTR_DAT_06080dd0);
        if (plVar8 != (long *)0x0) {
          if (0 < iVar2) {
            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
              FUN_028c272c();
            }
            _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmountType_2ba860c
                      (uVar11,uVar12,1);
          }
          lVar6 = *plVar8;
          uVar10 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar10 != 0) {
            piVar13 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)puVar5) {
                puVar9 = (undefined8 *)(lVar6 + (long)(*piVar13 + 1) * 0x10 + 0x138);
                goto LAB_02c9d140;
              }
              uVar10 = uVar10 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar10 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar5,1);
LAB_02c9d140:
          (*(code *)*puVar9)((float)iVar2,plVar8,puVar9[1]);
        }
      }
      else if (iVar1 == 0) {
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                          (uVar11,uVar12);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData__SetItemAmount_2bb3e70
                  (lVar6,iVar2,0);
      }
      _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__UpdateInventoryItemChangeData_2b9db80
                (uVar11,uVar12,iVar1,iVar2 - iVar3,param_2);
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SaveInventoryItems_2ba6258();
      puVar4 = PTR_DAT_06070fe0;
      lVar6 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar4;
      }
      lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x60);
      if (lVar6 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02c9d1d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar6 + 0x18))
                  (*(undefined8 *)(lVar6 + 0x40),uVar11,uVar12,*(undefined8 *)(lVar6 + 0x28));
        return;
      }
    }
  }
  return;
}

