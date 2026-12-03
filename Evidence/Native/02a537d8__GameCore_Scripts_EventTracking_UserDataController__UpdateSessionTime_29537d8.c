/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$UpdateSessionTime
void _GameCore_Scripts_EventTracking_UserDataController__UpdateSessionTime (_GameCore_Scripts_EventTracking_UserDataController_o* __this, float seconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.UserDataController$$UpdateSessionTime
   void _GameCore_Scripts_EventTracking_UserDataController__UpdateSessionTime
   (_GameCore_Scripts_EventTracking_UserDataController_o* __this, float seconds, const MethodInfo*
   method); */

void _GameCore_Scripts_EventTracking_UserDataController__UpdateSessionTime_29537d8
               (float param_1,long param_2)

{
  long lVar1;
  
  if (param_1 <= 1.0) {
    lVar1 = *(long *)(param_2 + 0x28);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    *(int *)(lVar1 + 0x20) = *(int *)(lVar1 + 0x20) + 1;
  }
  return;
}

