/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.BaseInventoryItemInfo$$get_InitialAmount
int32_t _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_InitialAmount (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.BaseInventoryItemInfo$$get_InitialAmount
   int32_t
   _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_InitialAmount
   (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo_o* __this, const
   MethodInfo* method); */

undefined4
_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_InitialAmount_2bb6820
          (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646efdf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646efdf = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646ef9b == '\0') {
    FUN_028c25b8(PTR_DAT_06072490);
    cRam000000000646ef9b = '\x01';
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = **(long **)(lVar3 + 0xb8);
  auVar4 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
  if (lVar3 != 0) {
    lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryItemsConfig__GetRemoteInfo_2bb42bc
                      (lVar3,auVar4._0_8_,auVar4._8_8_);
    uVar2 = 0;
    if (lVar3 != 0) {
      if (*(long *)(lVar3 + 0x10) == 0) goto LAB_02cb68e8;
      uVar2 = *(undefined4 *)(*(long *)(lVar3 + 0x10) + 0x18);
    }
    return uVar2;
  }
LAB_02cb68e8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

