/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$OnApplicationPause
void _GameCore_Scripts_Controllers_TimeController__OnApplicationPause (_GameCore_Scripts_Controllers_TimeController_o* __this, bool pause, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.TimeController$$OnApplicationPause
   void _GameCore_Scripts_Controllers_TimeController__OnApplicationPause
   (_GameCore_Scripts_Controllers_TimeController_o* __this, bool pause, const MethodInfo* method);
    */

void _GameCore_Scripts_Controllers_TimeController__OnApplicationPause_296613c
               (long param_1,byte param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  if ((bRam000000000646db8f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06075ae0);
    bRam000000000646db8f = 1;
  }
  if ((param_2 & 1) == 0) {
    if (*(char *)(param_1 + 0x50) != '\0') {
      _GameCore_Scripts_Controllers_TimeController__CheckElapsedTimeSinceLastSession_29659ac
                (param_1);
      if (0.0 < *(float *)(param_1 + 0x48)) {
        lVar2 = *(long *)(param_1 + 0x30);
        if (lVar2 != 0) {
          (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),*(undefined8 *)(lVar2 + 0x28));
        }
        lVar2 = *(long *)(param_1 + 0x28);
        if (lVar2 != 0) {
          (**(code **)(lVar2 + 0x18))
                    (*(undefined4 *)(param_1 + 0x48),*(undefined8 *)(lVar2 + 0x40),
                     *(undefined8 *)(lVar2 + 0x28));
        }
      }
      uVar3 = UnityEngine_Time__get_realtimeSinceStartup_586eb30(0);
      *(undefined4 *)(param_1 + 0x4c) = uVar3;
    }
  }
  else {
    uVar1 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830();
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06071070);
    }
    _GameCore_Scripts_Utilities_LSPlayerPrefs__SetDateTime_2d02640
              (*(undefined8 *)PTR_DAT_06075ae0,uVar1,0);
  }
  _GameCore_Scripts_Controllers_TimeController__InvokeRegisteredPauseActions_2965e2c
            (param_1,param_2 & 1);
  *(byte *)(param_1 + 0x50) = param_2 & 1;
  return;
}

