/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$get_CachedEventLogs
System_Collections_Generic_List_string__o* _GameCore_Scripts_EventTracking_Services_EventTrackingService__get_CachedEventLogs (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$get_CachedEventLogs
   System_Collections_Generic_List_string__o*
   _GameCore_Scripts_EventTracking_Services_EventTrackingService__get_CachedEventLogs (const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_EventTracking_Services_EventTrackingService__get_CachedEventLogs_2956210(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_06075330;
  if ((bRam000000000646daf3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075330);
    bRam000000000646daf3 = 1;
  }
  return *(undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x30);
}

