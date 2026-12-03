/* IL2CPP: _Project.Scripts.Backend.Models.TeamInfo$$.ctor
void _Project_Scripts_Backend_Models_TeamInfo___ctor (_Project_Scripts_Backend_Models_TeamInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamInfo$$.ctor
   void _Project_Scripts_Backend_Models_TeamInfo___ctor (_Project_Scripts_Backend_Models_TeamInfo_o*
   __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Models_TeamInfo___ctor_2ce44f8(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar4 = PTR_DAT_06083bf0;
  if ((bRam000000000646f9d6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06083bf0);
    bRam000000000646f9d6 = 1;
  }
  System_Object___ctor_4ef61b4(param_1,0);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  ElephantSocial_Team_Team___ctor_2c12ce0(uVar5,0);
  puVar6 = (undefined8 *)(param_1 + 0x10);
  *puVar6 = uVar5;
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

