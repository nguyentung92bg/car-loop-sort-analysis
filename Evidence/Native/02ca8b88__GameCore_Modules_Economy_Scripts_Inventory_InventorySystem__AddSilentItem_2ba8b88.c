/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$AddSilentItem
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddSilentItem (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$AddSilentItem
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddSilentItem
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddSilentItem_2ba8b88
               (long param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  if ((bRam000000000646ef37 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef37 = 1;
  }
  puVar3 = PTR_DAT_06072490;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  auVar11 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                      (param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x18);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar4 = PTR_DAT_06080e10;
  puVar3 = PTR_DAT_06072490;
  if ((bRam000000000646ef38 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081280,auVar11._8_8_,uVar1);
    FUN_028c25b8(PTR_DAT_06081288);
    FUN_028c25b8(PTR_DAT_06081290);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06080e10);
    bRam000000000646ef38 = 1;
  }
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  System_ValueTuple_ItemID__Int32Enum____ctor_3e089a4
            (&uStack_78,auVar11._0_8_,auVar11._8_8_,uVar1,*(undefined8 *)puVar4);
  lVar9 = *(long *)puVar3;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)puVar3;
  }
  lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x28);
  if (lVar9 != 0) {
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    uStack_50 = uStack_68;
    uVar10 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___TryAdd_466f4b4
                       (lVar9,&uStack_60,iVar2,*(undefined8 *)PTR_DAT_06081280);
    if ((uVar10 & 1) == 0) {
      lVar9 = *(long *)puVar3;
      if (*(int *)(lVar9 + 0xe0) == 0) {
        FUN_028c272c();
        lVar9 = *(long *)puVar3;
      }
      uVar7 = uStack_68;
      uVar6 = uStack_70;
      uVar5 = uStack_78;
      lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x28);
      if (lVar9 == 0) goto LAB_02ca76e8;
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
      uStack_50 = uStack_68;
      iVar8 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___get_Item_466d450
                        (lVar9,&uStack_60,*(undefined8 *)PTR_DAT_06081288);
      uStack_58 = uVar6;
      uStack_60 = uVar5;
      uStack_50 = uVar7;
      System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___set_Item_466d504
                (lVar9,&uStack_60,iVar8 + iVar2,*(undefined8 *)PTR_DAT_06081290);
    }
    return;
  }
LAB_02ca76e8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

