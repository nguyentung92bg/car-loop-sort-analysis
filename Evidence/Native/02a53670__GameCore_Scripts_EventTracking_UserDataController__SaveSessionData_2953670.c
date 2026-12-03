/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$SaveSessionData
void _GameCore_Scripts_EventTracking_UserDataController__SaveSessionData (_GameCore_Scripts_EventTracking_UserDataController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$SaveSessionData
   void _GameCore_Scripts_EventTracking_UserDataController__SaveSessionData
   (_GameCore_Scripts_EventTracking_UserDataController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_UserDataController__SaveSessionData_2953670(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06070ee8;
  if ((bRam000000000646dad5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06075168);
    bRam000000000646dad5 = 1;
  }
  puVar2 = PTR_DAT_06071070;
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_06075168;
  puVar1 = PTR_DAT_06072e90;
  uVar5 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar5,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0(*(undefined8 *)puVar3,uVar5,0);
  lVar4 = *(long *)(param_1 + 0x28);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = System_DateTime__get_UtcNow_4e937d0(0);
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x28) = uVar5;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

