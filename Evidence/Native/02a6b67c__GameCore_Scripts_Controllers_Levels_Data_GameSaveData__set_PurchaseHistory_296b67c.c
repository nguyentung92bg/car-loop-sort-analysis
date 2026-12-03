/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_PurchaseHistory
void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_PurchaseHistory (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, _GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_PurchaseHistory
   void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_PurchaseHistory
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this,
   _GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* value, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_PurchaseHistory_296b67c
               (undefined8 param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar4 = PTR_DAT_06075d08;
  if ((bRam000000000646dbc7 & 1) == 0) {
                    /* try { // try from 02a6b69c to 02b6b6d3 has its CatchHandler @ 02a6b7e0 */
    FUN_028c25b8(PTR_DAT_06075d08);
    bRam000000000646dbc7 = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646dc7d == '\0') {
                    /* try { // try from 02a6b6d4 to 02b6b79f has its CatchHandler @ 02a6b404 */
    FUN_028c25b8(PTR_DAT_06075d08);
    cRam000000000646dc7d = '\x01';
  }
  lVar5 = *(long *)puVar4;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar4;
  }
  puVar6 = (undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x10);
  *puVar6 = param_2;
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

