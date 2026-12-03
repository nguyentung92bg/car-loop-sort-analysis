/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_WaitingPurchases
void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_WaitingPurchases (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this, System_Collections_Generic_List_string__o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.Levels.Data.GameSaveData$$set_WaitingPurchases
   void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_WaitingPurchases
   (_GameCore_Scripts_Controllers_Levels_Data_GameSaveData_o* __this,
   System_Collections_Generic_List_string__o* value, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_Levels_Data_GameSaveData__set_WaitingPurchases_296b75c
               (undefined8 param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar4 = PTR_DAT_06075d08;
  if ((bRam000000000646dbc9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
    bRam000000000646dbc9 = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02a6b7a0 to 02b6b7a3 has its CatchHandler @ 02a6b7d0 */
                    /* try { // try from 02a6b7a4 to 02b6b7a7 has its CatchHandler @ 02a6b7cc */
                    /* try { // try from 02a6b7a8 to 02b6b7ab has its CatchHandler @ 02a6b7c0 */
  if (cRam000000000646dc7e == '\0') {
                    /* try { // try from 02a6b7ac to 02b6b7af has its CatchHandler @ 02a6b404 */
                    /* try { // try from 02a6b7b0 to 02b6b7b3 has its CatchHandler @ 02a6b7bc */
                    /* try { // try from 02a6b7b4 to 02b6b7ef has its CatchHandler @ 02a6b404 */
    FUN_028c25b8(PTR_DAT_06075d08);
                    /* catch() { ... } // from try @ 02a6b7b0 with catch @ 02a6b7bc */
    cRam000000000646dc7e = '\x01';
  }
                    /* catch() { ... } // from try @ 02a6b7a8 with catch @ 02a6b7c0 */
  lVar5 = *(long *)puVar4;
                    /* catch() { ... } // from try @ 02a6b62c with catch @ 02a6b7c4 */
                    /* catch() { ... } // from try @ 02a6b660 with catch @ 02a6b7c8 */
  if (*(int *)(lVar5 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a6b7a4 with catch @ 02a6b7cc */
    FUN_028c272c();
                    /* catch() { ... } // from try @ 02a6b7a0 with catch @ 02a6b7d0 */
    lVar5 = *(long *)puVar4;
  }
                    /* catch() { ... } // from try @ 02a6b5f0 with catch @ 02a6b7d4 */
                    /* catch() { ... } // from try @ 02a6b594 with catch @ 02a6b7d8 */
                    /* catch() { ... } // from try @ 02a6b644 with catch @ 02a6b7dc */
  puVar6 = (undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x30);
  *puVar6 = param_2;
                    /* catch() { ... } // from try @ 02a6b69c with catch @ 02a6b7e0 */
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

