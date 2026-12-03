/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_InventoryData
_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o* _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_InventoryData (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$get_InventoryData
   _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o*
   _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_InventoryData
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__get_InventoryData_296b204(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06072490;
                    /* try { // try from 02a6b214 to 02b6b23f has its CatchHandler @ 02a6b350 */
  if ((bRam000000000646dbc4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646dbc4 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d87e == '\0') {
                    /* try { // try from 02a6b250 to 02b6b25b has its CatchHandler @ 02a6b348 */
    FUN_028c25b8(PTR_DAT_06072490);
                    /* try { // try from 02a6b25c to 02b6b267 has its CatchHandler @ 02a6b34c */
    cRam000000000646d87e = '\x01';
  }
  lVar2 = *(long *)puVar1;
                    /* try { // try from 02a6b268 to 02b6b32b has its CatchHandler @ 02a6b0a4 */
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x20);
}

