/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$SetAuthorizationStatus
void _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__SetAuthorizationStatus (bool isAuthorized, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingAPI$$SetAuthorizationStatus
   void _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__SetAuthorizationStatus (bool
   isAuthorized, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__SetAuthorizationStatus_29551f8
               (byte param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06075238;
  if ((bRam000000000646daeb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075238);
    bRam000000000646daeb = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  **(byte **)(lVar2 + 0xb8) = param_1 & 1;
  return;
}

