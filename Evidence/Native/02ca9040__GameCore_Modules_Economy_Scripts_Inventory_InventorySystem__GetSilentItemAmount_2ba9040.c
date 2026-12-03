/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetSilentItemAmount
int32_t _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetSilentItemAmount (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$GetSilentItemAmount
   int32_t _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetSilentItemAmount
   (_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetSilentItemAmount_2ba9040
               (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  if ((bRam000000000646ef3c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef3c = 1;
  }
  puVar2 = PTR_DAT_06072490;
  if (param_1 != 0) {
    auVar7 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                       (param_1);
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar2 = PTR_DAT_06072490;
    if ((bRam000000000646ef3d & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060812c8,auVar7._8_8_,uVar1);
      FUN_028c25b8(PTR_DAT_06072490);
      FUN_028c25b8(PTR_DAT_06080e10);
      bRam000000000646ef3d = 1;
    }
    puVar4 = PTR_DAT_060812c8;
    puVar3 = PTR_DAT_06080e10;
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
    uVar6 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x28);
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    System_ValueTuple_ItemID__Int32Enum____ctor_3e089a4
              (&uStack_78,auVar7._0_8_,auVar7._8_8_,uVar1,*(undefined8 *)puVar3);
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    uStack_50 = uStack_68;
    System_Collections_Generic_CollectionExtensions__GetValueOrDefault_ValueTuple_ItemID__Int32Enum___int__30ffdfc
              (uVar6,&uStack_60,0,*(undefined8 *)puVar4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

