/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogStreakPowerStepChanged
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPowerStepChanged (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t previousStep, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogStreakPowerStepChanged
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPowerStepChanged
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t previousStep, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPowerStepChanged_2946310
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646da41 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_060749b0 /* "superbooster_step_changed" */);
    FUN_028c25b8(PTR_DAT_060749b8 /* "previous_step" */);
    FUN_028c25b8(PTR_DAT_06074418 /* "step" */);
    bRam000000000646da41 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) == '\0') {
    lVar3 = ElephantSDK_Params__New_2dd9498(0);
    lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPower_293fcc8
                      (param_1);
    if (((lVar4 == 0) ||
        (uVar2 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_CurrentStreak_2a6a5b4
                           (lVar4,0), lVar3 == 0)) ||
       (lVar3 = ElephantSDK_Params__Set_2dd94e8(lVar3,*(undefined8 *)PTR_DAT_06074418 /* "step" */,uVar2,0),
       lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar5 = ElephantSDK_Params__Set_2dd94e8(lVar3,*(undefined8 *)PTR_DAT_060749b8 /* "previous_step" */,param_2,0);
    uVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60()
    ;
    uStack_28 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_28,uVar2,*(undefined8 *)PTR_DAT_0606d978);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
              (param_1,*(undefined8 *)PTR_DAT_060749b0 /* "superbooster_step_changed" */,uVar5,uStack_28);
  }
  return;
}

