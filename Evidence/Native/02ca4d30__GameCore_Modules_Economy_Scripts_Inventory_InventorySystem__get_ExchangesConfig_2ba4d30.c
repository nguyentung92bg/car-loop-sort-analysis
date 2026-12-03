/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$get_ExchangesConfig
_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryExchangesConfig_o* _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_ExchangesConfig (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$get_ExchangesConfig
   _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryExchangesConfig_o*
   _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_ExchangesConfig (const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_ExchangesConfig_2ba4d30(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646ef0a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef0a = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 8);
}

