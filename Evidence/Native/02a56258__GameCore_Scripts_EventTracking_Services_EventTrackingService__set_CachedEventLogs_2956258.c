/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$set_CachedEventLogs
void _GameCore_Scripts_EventTracking_Services_EventTrackingService__set_CachedEventLogs (System_Collections_Generic_List_string__o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$set_CachedEventLogs
   void _GameCore_Scripts_EventTracking_Services_EventTrackingService__set_CachedEventLogs
   (System_Collections_Generic_List_string__o* value, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingService__set_CachedEventLogs_2956258
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  
  puVar4 = PTR_DAT_06075330;
  if ((bRam000000000646daf4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075330);
    bRam000000000646daf4 = 1;
  }
  puVar5 = (undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x30);
  *puVar5 = param_1;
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

