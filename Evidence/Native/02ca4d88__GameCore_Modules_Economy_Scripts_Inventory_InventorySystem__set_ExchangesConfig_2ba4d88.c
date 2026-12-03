/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$set_ExchangesConfig
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__set_ExchangesConfig (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryExchangesConfig_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$set_ExchangesConfig
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__set_ExchangesConfig
   (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryExchangesConfig_o* value, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__set_ExchangesConfig_2ba4d88
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar4 = PTR_DAT_06072490;
  if ((bRam000000000646ef0b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef0b = 1;
  }
  lVar5 = *(long *)puVar4;
                    /* try { // try from 02ca4dc4 to 02da4dcb has its CatchHandler @ 02ca4e34 */
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar4;
  }
  puVar6 = (undefined8 *)(*(long *)(lVar5 + 0xb8) + 8);
  *puVar6 = param_1;
                    /* try { // try from 02ca4ddc to 02da4de7 has its CatchHandler @ 02ca4e30 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar6 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

