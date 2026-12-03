/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.BoosterInfo$$get_UnlockLevel
int32_t _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BoosterInfo__get_UnlockLevel (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BoosterInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.BoosterInfo$$get_UnlockLevel
   int32_t _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BoosterInfo__get_UnlockLevel
   (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BoosterInfo_o* __this, const
   MethodInfo* method); */

undefined4
_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BoosterInfo__get_UnlockLevel_2bb6594
          (long *param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646efda & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646efda = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646ef9b == '\0') {
    FUN_028c25b8(PTR_DAT_06072490);
    cRam000000000646ef9b = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = **(long **)(lVar2 + 0xb8);
  auVar3 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
  if ((lVar2 != 0) &&
     (lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryItemsConfig__GetRemoteInfo_2bb42bc
                        (lVar2,auVar3._0_8_,auVar3._8_8_), lVar2 != 0)) {
    return *(undefined4 *)(lVar2 + 0x1c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

