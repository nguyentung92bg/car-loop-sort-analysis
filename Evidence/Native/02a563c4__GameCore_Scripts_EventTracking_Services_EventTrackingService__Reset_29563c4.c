/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$Reset
void _GameCore_Scripts_EventTracking_Services_EventTrackingService__Reset (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$Reset
   void _GameCore_Scripts_EventTracking_Services_EventTrackingService__Reset (const MethodInfo*
   method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingService__Reset_29563c4(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  
  puVar4 = PTR_DAT_06075330;
  if ((bRam000000000646daf6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075330);
    bRam000000000646daf6 = 1;
  }
  **(undefined8 **)(*(long *)puVar4 + 0xb8) = 0;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar4 + 0xb8),0);
  puVar5 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
  *puVar5 = 0;
  thunk_FUN_028d9024(puVar5,0);
  puVar5 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x10);
  *puVar5 = 0;
  thunk_FUN_028d9024(puVar5,0);
  puVar5 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
  *puVar5 = 0;
  thunk_FUN_028d9024(puVar5,0);
  puVar5 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x20);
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

