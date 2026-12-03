/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.BaseInventoryItemInfo$$get_EventTrackingKey
System_String_o* _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_EventTrackingKey (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.BaseInventoryItemInfo$$get_EventTrackingKey
   System_String_o*
   _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_EventTrackingKey
   (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_EventTrackingKey_2bb69c4
               (long param_1)

{
  undefined *puVar1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  puVar1 = PTR_DAT_06073d90;
  if ((bRam000000000646efe1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073d90);
    bRam000000000646efe1 = 1;
  }
  uStack_38 = *(undefined8 *)puVar1;
  uStack_30 = 0xffffffffffffffff;
  uStack_28 = *(undefined4 *)(param_1 + 0x18);
  System_Enum__ToString_4ee9418(&uStack_38,0);
  return;
}

