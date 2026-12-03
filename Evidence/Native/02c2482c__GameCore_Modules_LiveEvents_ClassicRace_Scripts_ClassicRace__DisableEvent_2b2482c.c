/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$DisableEvent
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__DisableEvent (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$DisableEvent
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__DisableEvent
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__DisableEvent_2b2482c
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  
                    /* try { // try from 02c2482c to 02d24833 has its CatchHandler @ 02c25ae8 */
  puVar4 = PTR_DAT_0607e408;
                    /* try { // try from 02c2483c to 02d2484b has its CatchHandler @ 02c25af4 */
  if ((bRam000000000646ea97 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e408);
    bRam000000000646ea97 = 1;
  }
  _GameCore_Modules_LiveEvents_RaceEvent_RaceEvent_object__object__object___DisableEvent_38c5a8c
            (param_1,*(undefined8 *)puVar4);
  puVar5 = (undefined8 *)(param_1 + 0x58);
  *puVar5 = 0;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar5 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar5 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

