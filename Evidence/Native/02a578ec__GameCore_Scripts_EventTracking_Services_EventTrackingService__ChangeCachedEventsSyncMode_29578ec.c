/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$ChangeCachedEventsSyncMode
void _GameCore_Scripts_EventTracking_Services_EventTrackingService__ChangeCachedEventsSyncMode (int32_t mode, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$ChangeCachedEventsSyncMode
   void _GameCore_Scripts_EventTracking_Services_EventTrackingService__ChangeCachedEventsSyncMode
   (int32_t mode, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingService__ChangeCachedEventsSyncMode_29578ec
               (undefined4 param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_06075330;
  if ((bRam000000000646db02 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075330);
    bRam000000000646db02 = 1;
  }
  *(undefined4 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38) = param_1;
  return;
}

