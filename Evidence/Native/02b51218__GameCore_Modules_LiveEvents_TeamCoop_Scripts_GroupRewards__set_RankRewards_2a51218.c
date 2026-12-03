/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.GroupRewards$$set_RankRewards
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_GroupRewards__set_RankRewards (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_GroupRewards_o* __this, _GameCore_Modules_LiveEvents_TeamCoop_Scripts_RankRewards_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.GroupRewards$$set_RankRewards
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_GroupRewards__set_RankRewards
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_GroupRewards_o* __this,
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_RankRewards_o* value, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_GroupRewards__set_RankRewards_2a51218
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* try { // try from 02b51218 to 02c5121b has its CatchHandler @ 02b512d8 */
  puVar4 = (undefined8 *)(param_1 + 0x20);
  *puVar4 = param_2;
                    /* try { // try from 02b5121c to 02c51223 has its CatchHandler @ 02b512f8 */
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

