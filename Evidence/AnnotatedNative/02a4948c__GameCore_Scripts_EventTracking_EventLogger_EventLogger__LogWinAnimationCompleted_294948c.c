/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogWinAnimationCompleted
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWinAnimationCompleted (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* flowStep, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogWinAnimationCompleted
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWinAnimationCompleted
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* flowStep,
   float duration, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWinAnimationCompleted_294948c
               (undefined4 param_1,undefined8 param_2,long *param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646da74 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_06074c50 /* "LevelWinAnimationFinished" */);
    FUN_028c25b8(PTR_DAT_06074b88 /* "duration" */);
    FUN_028c25b8(PTR_DAT_06074418 /* "step" */);
    bRam000000000646da74 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  lVar2 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,2);
  if (param_3 != (long *)0x0) {
    uVar3 = (**(code **)(*param_3 + 0x168))(param_3,*(undefined8 *)(*param_3 + 0x170));
    uStack_40 = 0;
    uStack_38 = 0;
    _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
              (&uStack_40,*(undefined8 *)PTR_DAT_06074418 /* "step" */,uVar3,0);
    if (lVar2 != 0) {
      if (*(int *)(lVar2 + 0x18) != 0) {
        *(undefined8 *)(lVar2 + 0x28) = uStack_38;
        *(undefined8 *)(lVar2 + 0x20) = uStack_40;
        thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x20),0);
        uStack_24 = param_1;
        uVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e960,&uStack_24);
        uStack_50 = 0;
        uStack_48 = 0;
        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                  (&uStack_50,*(undefined8 *)PTR_DAT_06074b88 /* "duration" */,uVar3,0);
        if (1 < *(uint *)(lVar2 + 0x18)) {
          *(undefined8 *)(lVar2 + 0x38) = uStack_48;
          *(undefined8 *)(lVar2 + 0x30) = uStack_50;
          thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x30),0);
          _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                    (6,*(undefined8 *)PTR_DAT_06074c50 /* "LevelWinAnimationFinished" */,lVar2,0);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

