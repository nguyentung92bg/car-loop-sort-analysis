/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.BaseInventoryItemInfo$$get_ID
_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ID (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.BaseInventoryItemInfo$$get_ID
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o
   _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ID
   (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ID_2bb6708
          (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06072770;
  if ((bRam000000000646efdd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    bRam000000000646efdd = 1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06072770;
  if ((bRam000000000646ef05 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e50,0,0);
    FUN_028c25b8(PTR_DAT_06080e58);
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06080e60);
    bRam000000000646ef05 = 1;
  }
  puVar3 = PTR_DAT_06080e60;
  lVar4 = *(long *)puVar2;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  lVar4 = **(long **)(lVar4 + 0xb8);
  uStack_60 = 0;
  uStack_58 = 0;
  System_ValueTuple_int__object____ctor_3e02590(&uStack_60,uVar1,0,*(undefined8 *)puVar3);
  if (lVar4 == 0) {
LAB_02c9e36c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar5 = System_Collections_Generic_Dictionary_ValueTuple_int__object___ItemID___TryGetValue_4667b68
                    (lVar4,uStack_60,uStack_58,&uStack_40,*(undefined8 *)PTR_DAT_06080e58);
  if ((uVar5 & 1) == 0) {
    _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_50,uVar1,0,0);
    lVar4 = *(long *)puVar2;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    lVar4 = **(long **)(lVar4 + 0xb8);
    uStack_60 = 0;
    uStack_58 = 0;
    System_ValueTuple_int__object____ctor_3e02590(&uStack_60,uVar1,0,*(undefined8 *)puVar3);
    if (lVar4 == 0) goto LAB_02c9e36c;
    System_Collections_Generic_Dictionary_ValueTuple_int__object___ItemID___Add_4665fd8
              (lVar4,uStack_60,uStack_58,uStack_50,uStack_48,*(undefined8 *)PTR_DAT_06080e50);
    uStack_40 = uStack_50;
    uStack_38 = uStack_48;
  }
  auVar6._8_8_ = uStack_38;
  auVar6._0_8_ = uStack_40;
  return auVar6;
}

