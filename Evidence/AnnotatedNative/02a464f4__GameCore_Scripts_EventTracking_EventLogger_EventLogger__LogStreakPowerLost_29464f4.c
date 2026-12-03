/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogStreakPowerLost
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPowerLost (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogStreakPowerLost
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPowerLost
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPowerLost_29464f4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646da43 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_060749c8 /* "superbooster_lost" */);
    bRam000000000646da43 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) == '\0') {
    uVar3 = ElephantSDK_Params__New_2dd9498(0);
    uVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60()
    ;
    uStack_28 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_28,uVar2,*(undefined8 *)PTR_DAT_0606d978);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
              (param_1,*(undefined8 *)PTR_DAT_060749c8 /* "superbooster_lost" */,uVar3,uStack_28);
  }
  return;
}

