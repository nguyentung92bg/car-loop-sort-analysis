/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$SetSplitTestName
void _GameCore_Scripts_EventTracking_UserDataController__SetSplitTestName (_GameCore_Scripts_EventTracking_UserDataController_o* __this, System_String_o* splitTestName, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$SetSplitTestName
   void _GameCore_Scripts_EventTracking_UserDataController__SetSplitTestName
   (_GameCore_Scripts_EventTracking_UserDataController_o* __this, System_String_o* splitTestName,
   const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_UserDataController__SetSplitTestName_295347c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06073138;
  if ((bRam000000000646dad3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073138);
    FUN_028c25b8(PTR_DAT_060751b8);
    bRam000000000646dad3 = 1;
  }
  puVar2 = PTR_DAT_060751b8;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_060946f0;
  uVar3 = *(undefined8 *)puVar2;
  if ((bRam0000000006470d0b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060946f0,param_2,0);
    bRam0000000006470d0b = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_060946f8;
  if ((bRam0000000006470dfd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060946f8);
    FUN_028c25b8(PTR_DAT_06094708);
    bRam0000000006470dfd = 1;
  }
  puVar2 = PTR_DAT_06094708;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  Firebase_Analytics_FirebaseAnalyticsInternalPINVOKE__SetUserProperty_2ecfd24(uVar3,param_2);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = Firebase_AppUtilPINVOKE_SWIGPendingException__get_Pending_2ed2d54(0);
  if ((uVar4 & 1) == 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_06094708);
  FUN_024fb668();
  uVar3 = Firebase_AppUtilPINVOKE_SWIGPendingException__Retrieve_2ed2ddc(0);
  uVar5 = thunk_FUN_0284d920(PTR_DAT_06094790);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar3,uVar5);
}

