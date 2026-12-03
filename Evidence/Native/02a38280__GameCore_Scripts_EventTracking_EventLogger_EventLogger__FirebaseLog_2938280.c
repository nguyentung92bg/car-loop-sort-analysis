/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$FirebaseLog
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* eventName, System_String_o* parameterName, System_String_o* parameterValue, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$FirebaseLog
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* eventName,
   System_String_o* parameterName, System_String_o* parameterValue, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_2938280
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06073128;
  if ((bRam000000000646d9ab & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073138);
    FUN_028c25b8(PTR_DAT_06073128);
    bRam000000000646d9ab = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = _GameCore_Scripts_Controllers_FirebaseController__get_IsFirebaseReadyToUse_2953ad0
                    (**(long **)(*(long *)puVar1 + 0xb8),0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06073138 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_060946f0;
  if ((bRam0000000006470d05 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060946f0,param_3,param_4,0);
    bRam0000000006470d05 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_060946f8;
  if ((bRam0000000006470dfb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060946f8);
    FUN_028c25b8(PTR_DAT_06094708);
    bRam0000000006470dfb = 1;
  }
  puVar2 = PTR_DAT_06094708;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  Firebase_Analytics_FirebaseAnalyticsInternalPINVOKE__LogEvent__SWIG_0_2ecfbc8
            (param_2,param_3,param_4);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = Firebase_AppUtilPINVOKE_SWIGPendingException__get_Pending_2ed2d54(0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_06094708);
  FUN_024fb668();
  uVar4 = Firebase_AppUtilPINVOKE_SWIGPendingException__Retrieve_2ed2ddc(0);
  uVar5 = thunk_FUN_0284d920(PTR_DAT_06094718);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar4,uVar5);
}

