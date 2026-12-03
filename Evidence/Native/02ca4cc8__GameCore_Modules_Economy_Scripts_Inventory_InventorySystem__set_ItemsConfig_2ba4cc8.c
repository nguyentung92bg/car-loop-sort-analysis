/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$set_ItemsConfig
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__set_ItemsConfig (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryItemsConfig_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$set_ItemsConfig
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__set_ItemsConfig
   (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryItemsConfig_o* value, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__set_ItemsConfig_2ba4cc8
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  
  puVar4 = PTR_DAT_06072490;
                    /* try { // try from 02ca4cd8 to 02da4ce3 has its CatchHandler @ 02ca4e8c */
  if ((bRam000000000646ef09 & 1) == 0) {
                    /* try { // try from 02ca4cf0 to 02da4cf3 has its CatchHandler @ 02ca4e60 */
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef09 = 1;
  }
                    /* try { // try from 02ca4cfc to 02da4d1b has its CatchHandler @ 02ca4e84 */
  lVar5 = *(long *)puVar4;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar4;
  }
  **(undefined8 **)(lVar5 + 0xb8) = param_1;
                    /* try { // try from 02ca4d1c to 02da4dc3 has its CatchHandler @ 02ca484c */
  uVar6 = *(ulong *)(*(long *)puVar4 + 0xb8);
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((uVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (uVar6 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

