/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$.cctor
void _Project_Scripts_Backend_Services_TeamCoopEventService___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$.cctor
   void _Project_Scripts_Backend_Services_TeamCoopEventService___cctor (const MethodInfo* method);
    */

void _Project_Scripts_Backend_Services_TeamCoopEventService___cctor_2cc3b38(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  puVar6 = PTR_DAT_060885e8;
  puVar5 = PTR_DAT_06087bf8;
  puVar4 = PTR_DAT_0606e818;
  if ((bRam000000000646f8f7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e818);
    FUN_028c25b8(PTR_DAT_06087bf8);
    FUN_028c25b8(PTR_DAT_060885e8);
    bRam000000000646f8f7 = 1;
  }
  uVar7 = FUN_028c269c(*(undefined8 *)puVar4,3);
                    /* try { // try from 02dc3ba8 to 02ec3bb3 has its CatchHandler @ 02dc403c */
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar7,*(undefined8 *)puVar6,0);
                    /* try { // try from 02dc3bb4 to 02ec3bbf has its CatchHandler @ 02dc401c */
                    /* try { // try from 02dc3bc0 to 02ec3bcb has its CatchHandler @ 02dc4018 */
  **(undefined8 **)(*(long *)puVar5 + 0xb8) = uVar7;
                    /* try { // try from 02dc3bcc to 02ec3be7 has its CatchHandler @ 02dc4038 */
  uVar8 = *(ulong *)(*(long *)puVar5 + 0xb8);
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((uVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (uVar8 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

