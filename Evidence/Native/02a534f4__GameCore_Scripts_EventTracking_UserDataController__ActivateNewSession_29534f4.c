/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$ActivateNewSession
void _GameCore_Scripts_EventTracking_UserDataController__ActivateNewSession (_GameCore_Scripts_EventTracking_UserDataController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$ActivateNewSession
   void _GameCore_Scripts_EventTracking_UserDataController__ActivateNewSession
   (_GameCore_Scripts_EventTracking_UserDataController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_UserDataController__ActivateNewSession_29534f4(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 auStack_30 [16];
  
  lVar2 = *(long *)(param_1 + 0x28);
  auStack_30 = System_Guid__NewGuid_4eaade0(0);
  uVar1 = System_Guid__ToString_4eacd68(auStack_30,0);
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(lVar2 + 0x10);
    *puVar3 = uVar1;
    thunk_FUN_028d9024(puVar3,uVar1);
    lVar2 = *(long *)(param_1 + 0x28);
    if (lVar2 != 0) {
      *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + 1;
      *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x20) + *(int *)(lVar2 + 0x1c);
      *(undefined4 *)(lVar2 + 0x20) = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

