/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$get_LifeSystemConfig
_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryLifeSystemConfig_o* _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystemConfig (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$get_LifeSystemConfig
   _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryLifeSystemConfig_o*
   _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystemConfig (const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystemConfig_2ba4de8(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06072490;
                    /* try { // try from 02ca4e00 to 02da4e03 has its CatchHandler @ 02ca4e64 */
  if ((bRam000000000646ef0c & 1) == 0) {
                    /* try { // try from 02ca4e04 to 02da4e07 has its CatchHandler @ 02ca4e8c */
                    /* try { // try from 02ca4e08 to 02da4e0b has its CatchHandler @ 02ca4e5c */
                    /* try { // try from 02ca4e0c to 02da4e0f has its CatchHandler @ 02ca4e54 */
    FUN_028c25b8(PTR_DAT_06072490);
                    /* try { // try from 02ca4e10 to 02da4e13 has its CatchHandler @ 02ca4e4c */
                    /* try { // try from 02ca4e14 to 02da4e17 has its CatchHandler @ 02ca4e78 */
    bRam000000000646ef0c = 1;
  }
                    /* try { // try from 02ca4e18 to 02da4e1b has its CatchHandler @ 02ca4e48 */
  lVar2 = *(long *)puVar1;
                    /* try { // try from 02ca4e1c to 02da4e1f has its CatchHandler @ 02ca4e74 */
                    /* try { // try from 02ca4e20 to 02da4e23 has its CatchHandler @ 02ca4e84 */
  if (*(int *)(lVar2 + 0xe0) == 0) {
                    /* try { // try from 02ca4e24 to 02da4e2f has its CatchHandler @ 02ca4e94 */
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
                    /* catch() { ... } // from try @ 02ca4ddc with catch @ 02ca4e30
                       try { // try from 02ca4e30 to 02da4eab has its CatchHandler @ 02ca484c */
                    /* catch() { ... } // from try @ 02ca4dc4 with catch @ 02ca4e34 */
                    /* catch() { ... } // from try @ 02ca4b60 with catch @ 02ca4e38 */
                    /* catch() { ... } // from try @ 02ca4b68 with catch @ 02ca4e3c */
  return *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x10);
}

