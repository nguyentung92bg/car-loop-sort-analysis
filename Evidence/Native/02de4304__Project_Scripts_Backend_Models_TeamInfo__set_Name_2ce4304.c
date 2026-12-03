/* IL2CPP: _Project.Scripts.Backend.Models.TeamInfo$$set_Name
void _Project_Scripts_Backend_Models_TeamInfo__set_Name (_Project_Scripts_Backend_Models_TeamInfo_o* __this, System_String_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamInfo$$set_Name
   void _Project_Scripts_Backend_Models_TeamInfo__set_Name
   (_Project_Scripts_Backend_Models_TeamInfo_o* __this, System_String_o* value, const MethodInfo*
   method); */

void _Project_Scripts_Backend_Models_TeamInfo__set_Name_2ce4304(long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* try { // try from 02de4308 to 02ee43c7 has its CatchHandler @ 02de4308
                       catch() { ... } // from try @ 02de4308 with catch @ 02de4308
                       catch() { ... } // from try @ 02de4c94 with catch @ 02de4308
                       catch() { ... } // from try @ 02de4ee0 with catch @ 02de4308
                       catch() { ... } // from try @ 02de4fd4 with catch @ 02de4308
                       catch() { ... } // from try @ 02de50c8 with catch @ 02de4308 */
  if (*(long *)(param_1 + 0x10) != 0) {
    puVar4 = (undefined8 *)(*(long *)(param_1 + 0x10) + 0x18);
    *puVar4 = param_2;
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

