/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.TokenInfo$$set_Icons
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_TokenInfo__set_Icons (_GameCore_Modules_LiveEvents_StreakPower_Scripts_TokenInfo_o* __this, System_Collections_Generic_List_InventoryItemIcon__o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.TokenInfo$$set_Icons
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_TokenInfo__set_Icons
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_TokenInfo_o* __this,
   System_Collections_Generic_List_InventoryItemIcon__o* value, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_TokenInfo__set_Icons_2a6b600
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)(param_1 + 0x58);
  *puVar4 = param_2;
                    /* try { // try from 02b6b604 to 02c6b60b has its CatchHandler @ 02b6b620 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar4 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

