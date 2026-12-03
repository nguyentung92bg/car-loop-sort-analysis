/* IL2CPP: _Project.Scripts.Backend.Models.TeamInfo$$set_Description
void _Project_Scripts_Backend_Models_TeamInfo__set_Description (_Project_Scripts_Backend_Models_TeamInfo_o* __this, System_String_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamInfo$$set_Description
   void _Project_Scripts_Backend_Models_TeamInfo__set_Description
   (_Project_Scripts_Backend_Models_TeamInfo_o* __this, System_String_o* value, const MethodInfo*
   method); */

void _Project_Scripts_Backend_Models_TeamInfo__set_Description_2ce433c
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    puVar4 = (undefined8 *)(*(long *)(param_1 + 0x10) + 0x28);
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

