/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$RemoveSilentItem
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__RemoveSilentItem (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$RemoveSilentItem
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__RemoveSilentItem
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__RemoveSilentItem_2ba91a0
               (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  if ((bRam000000000646ef3e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef3e = 1;
  }
  puVar2 = PTR_DAT_06072490;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  auVar7 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                     (param_1);
  uVar6 = auVar7._8_8_;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_06080e10;
  puVar2 = PTR_DAT_06072490;
  if ((bRam000000000646ef3f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060812b8,uVar6,uVar1);
    FUN_028c25b8(PTR_DAT_060812d0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06080e10);
    bRam000000000646ef3f = 1;
  }
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  System_ValueTuple_ItemID__Int32Enum____ctor_3e089a4
            (&uStack_78,auVar7._0_8_,uVar6,uVar1,*(undefined8 *)puVar3);
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x28);
  if (lVar4 != 0) {
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    uStack_50 = uStack_68;
    uVar5 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___ContainsKey_466d7fc
                      (lVar4,&uStack_60,*(undefined8 *)PTR_DAT_060812b8);
    if ((uVar5 & 1) != 0) {
      lVar4 = *(long *)puVar2;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x28);
      if (lVar4 == 0) goto LAB_02ca937c;
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
      uStack_50 = uStack_68;
      System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___Remove_466ec54
                (lVar4,&uStack_60,*(undefined8 *)PTR_DAT_060812d0);
      _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemLastSeenMode_2ba60e0
                (auVar7._0_8_,uVar6);
    }
    return;
  }
LAB_02ca937c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

