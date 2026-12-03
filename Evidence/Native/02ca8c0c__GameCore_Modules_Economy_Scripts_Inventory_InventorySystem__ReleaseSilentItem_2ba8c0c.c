/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$ReleaseSilentItem
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ReleaseSilentItem (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$ReleaseSilentItem
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ReleaseSilentItem
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__ReleaseSilentItem_2ba8c0c
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  if ((bRam000000000646ef39 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef39 = 1;
  }
  puVar3 = PTR_DAT_06072490;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  auVar13 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                      (param_1);
  uVar12 = auVar13._8_8_;
  uVar9 = auVar13._0_8_;
  iVar8 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06080e10;
  puVar3 = PTR_DAT_06072490;
  if ((bRam000000000646ef3a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060812b8);
    FUN_028c25b8(PTR_DAT_06081288);
    FUN_028c25b8(PTR_DAT_06081290);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06080e10);
    bRam000000000646ef3a = 1;
  }
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  System_ValueTuple_ItemID__Int32Enum____ctor_3e089a4
            (&uStack_78,uVar9,uVar12,iVar8,*(undefined8 *)puVar2);
  lVar10 = *(long *)puVar3;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *(long *)puVar3;
  }
  lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x28);
  if (lVar10 != 0) {
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    uStack_50 = uStack_68;
    uVar11 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___ContainsKey_466d7fc
                       (lVar10,&uStack_60,*(undefined8 *)PTR_DAT_060812b8);
    if ((uVar11 & 1) != 0) {
      lVar10 = *(long *)puVar3;
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
        lVar10 = *(long *)puVar3;
      }
      uVar6 = uStack_68;
      uVar5 = uStack_70;
      uVar4 = uStack_78;
      lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x28);
      if (lVar10 == 0) goto LAB_02ca8fa0;
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
      uStack_50 = uStack_68;
      iVar7 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___get_Item_466d450
                        (lVar10,&uStack_60,*(undefined8 *)PTR_DAT_06081288);
      uStack_58 = uVar5;
      uStack_60 = uVar4;
      uStack_50 = uVar6;
      System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___set_Item_466d504
                (lVar10,&uStack_60,iVar7 - iVar1,*(undefined8 *)PTR_DAT_06081290);
      puVar2 = PTR_DAT_06070fe0;
      if (iVar8 == 0) {
        lVar10 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar10 + 0xe0) == 0) {
          FUN_028c272c();
          lVar10 = *(long *)puVar2;
        }
        lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x60);
        if (lVar10 != 0) {
          (**(code **)(lVar10 + 0x18))
                    (*(undefined8 *)(lVar10 + 0x40),uVar9,uVar12,*(undefined8 *)(lVar10 + 0x28));
        }
      }
      else if (iVar8 == 1) {
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar10 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                           (uVar9,uVar12);
        puVar2 = PTR_DAT_06070fe0;
        if (lVar10 == 0) goto LAB_02ca8fa0;
        if (*(int *)(lVar10 + 0x14) == 0) {
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmountType_2ba860c
                    (uVar9,uVar12,1);
        }
        else {
          lVar10 = *(long *)PTR_DAT_06070fe0;
          if (*(int *)(lVar10 + 0xe0) == 0) {
            FUN_028c272c();
            lVar10 = *(long *)puVar2;
          }
          lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x50);
          if (lVar10 != 0) {
            (**(code **)(lVar10 + 0x18))
                      (*(undefined8 *)(lVar10 + 0x40),uVar9,uVar12,*(undefined8 *)(lVar10 + 0x28));
          }
        }
        puVar2 = PTR_DAT_06070fe0;
        lVar10 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar10 + 0xe0) == 0) {
          FUN_028c272c();
          lVar10 = *(long *)puVar2;
        }
        lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x58);
        if (lVar10 != 0) {
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          iVar8 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemTimer_2ba1afc
                            (uVar9,uVar12);
          (**(code **)(lVar10 + 0x18))
                    ((float)iVar8,*(undefined8 *)(lVar10 + 0x40),uVar9,uVar12,
                     *(undefined8 *)(lVar10 + 0x28));
        }
      }
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemLastSeenMode_2ba60e0
                (uVar9,uVar12);
    }
    return;
  }
LAB_02ca8fa0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

