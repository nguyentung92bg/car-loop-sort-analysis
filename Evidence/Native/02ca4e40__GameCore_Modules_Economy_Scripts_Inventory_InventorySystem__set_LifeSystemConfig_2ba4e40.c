/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$set_LifeSystemConfig
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__set_LifeSystemConfig (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryLifeSystemConfig_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$set_LifeSystemConfig
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__set_LifeSystemConfig
   (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryLifeSystemConfig_o* value, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__set_LifeSystemConfig_2ba4e40
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *puVar6;
  
                    /* catch() { ... } // from try @ 02ca4b38 with catch @ 02ca4e40 */
  puVar4 = PTR_DAT_06072490;
                    /* catch() { ... } // from try @ 02ca4a98 with catch @ 02ca4e44 */
                    /* catch() { ... } // from try @ 02ca4e18 with catch @ 02ca4e48 */
                    /* catch() { ... } // from try @ 02ca4e10 with catch @ 02ca4e4c */
                    /* catch() { ... } // from try @ 02ca49e8 with catch @ 02ca4e50 */
                    /* catch() { ... } // from try @ 02ca4e0c with catch @ 02ca4e54 */
                    /* catch() { ... } // from try @ 02ca4928 with catch @ 02ca4e58 */
                    /* catch() { ... } // from try @ 02ca4e08 with catch @ 02ca4e5c */
  if ((bRam000000000646ef0d & 1) == 0) {
                    /* catch() { ... } // from try @ 02ca4cf0 with catch @ 02ca4e60 */
                    /* catch() { ... } // from try @ 02ca4e00 with catch @ 02ca4e64 */
                    /* catch() { ... } // from try @ 02ca4914 with catch @ 02ca4e68 */
    FUN_028c25b8(PTR_DAT_06072490);
                    /* catch() { ... } // from try @ 02ca4ab8 with catch @ 02ca4e6c */
                    /* catch() { ... } // from try @ 02ca4c4c with catch @ 02ca4e70 */
    bRam000000000646ef0d = 1;
  }
                    /* catch() { ... } // from try @ 02ca4b28 with catch @ 02ca4e74
                       catch() { ... } // from try @ 02ca4e1c with catch @ 02ca4e74 */
  lVar5 = *(long *)puVar4;
                    /* catch() { ... } // from try @ 02ca4a78 with catch @ 02ca4e78
                       catch() { ... } // from try @ 02ca4e14 with catch @ 02ca4e78 */
                    /* catch() { ... } // from try @ 02ca4a0c with catch @ 02ca4e7c */
  if (*(int *)(lVar5 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02ca494c with catch @ 02ca4e80 */
    FUN_028c272c();
                    /* catch() { ... } // from try @ 02ca4cfc with catch @ 02ca4e84
                       catch() { ... } // from try @ 02ca4e20 with catch @ 02ca4e84 */
    lVar5 = *(long *)puVar4;
  }
                    /* catch() { ... } // from try @ 02ca4b88 with catch @ 02ca4e88 */
                    /* catch() { ... } // from try @ 02ca4cd8 with catch @ 02ca4e8c
                       catch() { ... } // from try @ 02ca4e04 with catch @ 02ca4e8c */
                    /* catch() { ... } // from try @ 02ca4a2c with catch @ 02ca4e90 */
  puVar6 = (undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x10);
  *puVar6 = param_1;
                    /* catch() { ... } // from try @ 02ca496c with catch @ 02ca4e94
                       catch() { ... } // from try @ 02ca4e24 with catch @ 02ca4e94 */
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

