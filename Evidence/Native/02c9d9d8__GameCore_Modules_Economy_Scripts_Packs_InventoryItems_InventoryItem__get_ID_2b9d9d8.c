/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.InventoryItem$$get_ID
_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.InventoryItem$$get_ID
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8(long param_1)

{
  byte bVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646eefe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e18);
    FUN_028c25b8(PTR_DAT_06080e20);
    FUN_028c25b8(PTR_DAT_06080e28);
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06080e30);
    bRam000000000646eefe = 1;
  }
  puVar3 = PTR_DAT_06072770;
  plVar5 = *(long **)(param_1 + 0x20);
  if (plVar5 == (long *)0x0) {
LAB_02c9dafc:
    uVar9 = *(undefined4 *)(param_1 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_06072770 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = 0;
  }
  else {
    lVar8 = *plVar5;
    bVar1 = *(byte *)(lVar8 + 0x130);
    bVar2 = *(byte *)(*(long *)PTR_DAT_06080e28 + 0x130);
    if ((bVar1 < bVar2) ||
       (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06080e28)) {
      bVar2 = *(byte *)(*(long *)PTR_DAT_06080e18 + 0x130);
      if ((bVar1 < bVar2) ||
         (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06080e18)) {
        bVar2 = *(byte *)(*(long *)PTR_DAT_06080e20 + 0x130);
        if ((bVar1 < bVar2) ||
           (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06080e20))
        {
          bVar2 = *(byte *)(*(long *)PTR_DAT_06080e30 + 0x130);
          if ((bVar1 < bVar2) ||
             (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06080e30
             )) goto LAB_02c9dafc;
        }
      }
    }
    uVar9 = *(undefined4 *)(param_1 + 0x10);
    uVar7 = (**(code **)(lVar8 + 0x178))(plVar5,*(undefined8 *)(lVar8 + 0x180));
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar3);
    }
  }
  puVar3 = PTR_DAT_06072770;
  if ((bRam000000000646ef05 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e50);
    FUN_028c25b8(PTR_DAT_06080e58);
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06080e60);
    bRam000000000646ef05 = 1;
  }
  puVar4 = PTR_DAT_06080e60;
  lVar8 = *(long *)puVar3;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar3;
  }
  lVar8 = **(long **)(lVar8 + 0xb8);
  uStack_60 = 0;
  uStack_58 = 0;
  System_ValueTuple_int__object____ctor_3e02590(&uStack_60,uVar9,uVar7,*(undefined8 *)puVar4);
  if (lVar8 == 0) {
LAB_02c9e36c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar6 = System_Collections_Generic_Dictionary_ValueTuple_int__object___ItemID___TryGetValue_4667b68
                    (lVar8,uStack_60,uStack_58,&uStack_40,*(undefined8 *)PTR_DAT_06080e58);
  if ((uVar6 & 1) == 0) {
    _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_50,uVar9,uVar7,0)
    ;
    lVar8 = *(long *)puVar3;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar3;
    }
    lVar8 = **(long **)(lVar8 + 0xb8);
    uStack_60 = 0;
    uStack_58 = 0;
    System_ValueTuple_int__object____ctor_3e02590(&uStack_60,uVar9,uVar7,*(undefined8 *)puVar4);
    if (lVar8 == 0) goto LAB_02c9e36c;
    System_Collections_Generic_Dictionary_ValueTuple_int__object___ItemID___Add_4665fd8
              (lVar8,uStack_60,uStack_58,uStack_50,uStack_48,*(undefined8 *)PTR_DAT_06080e50);
    uStack_40 = uStack_50;
    uStack_38 = uStack_48;
  }
  auVar10._8_8_ = uStack_38;
  auVar10._0_8_ = uStack_40;
  return auVar10;
}

