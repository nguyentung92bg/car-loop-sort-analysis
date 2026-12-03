/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$get_InventoryData
_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o* _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_InventoryData (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$get_InventoryData
   _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o*
   _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_InventoryData (const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_InventoryData_2ba50c8(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06072490;
                    /* try { // try from 02ca50d8 to 02da50df has its CatchHandler @ 02ca58b4 */
                    /* try { // try from 02ca50e0 to 02da50eb has its CatchHandler @ 02ca58b0 */
  if ((bRam000000000646ef0f & 1) == 0) {
                    /* try { // try from 02ca50ec to 02da50f7 has its CatchHandler @ 02ca58dc */
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef0f = 1;
  }
  lVar2 = *(long *)puVar1;
                    /* try { // try from 02ca50fc to 02da5103 has its CatchHandler @ 02ca58d8 */
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x20);
}

