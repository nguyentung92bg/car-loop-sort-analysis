/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$OnApplicationPauseAction
void _GameCore_Scripts_EventTracking_UserDataController__OnApplicationPauseAction (_GameCore_Scripts_EventTracking_UserDataController_o* __this, bool pause, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$OnApplicationPauseAction
   void _GameCore_Scripts_EventTracking_UserDataController__OnApplicationPauseAction
   (_GameCore_Scripts_EventTracking_UserDataController_o* __this, bool pause, const MethodInfo*
   method); */

void _GameCore_Scripts_EventTracking_UserDataController__OnApplicationPauseAction_2953890
               (long param_1,ulong param_2)

{
  double dVar1;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646dad8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646dad8 = 1;
  }
  uStack_30 = 0;
  if ((param_2 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uStack_28 = System_DateTime__get_UtcNow_4e937d0(0);
    if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uStack_30 = System_DateTime__Subtract_4e94264
                          (&uStack_28,*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x28),0);
    if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06070ff8);
    }
    dVar1 = (double)System_TimeSpan__get_TotalMinutes_4ec9b8c(&uStack_30,0);
    if (30.0 <= dVar1) {
      _GameCore_Scripts_EventTracking_UserDataController__ActivateNewSession_29534f4(param_1);
    }
  }
  else {
    _GameCore_Scripts_EventTracking_UserDataController__SaveSessionData_2953670(param_1);
  }
  return;
}

