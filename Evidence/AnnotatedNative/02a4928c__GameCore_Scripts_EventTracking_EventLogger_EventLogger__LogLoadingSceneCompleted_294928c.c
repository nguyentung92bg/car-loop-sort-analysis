/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogLoadingSceneCompleted
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLoadingSceneCompleted (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogLoadingSceneCompleted
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLoadingSceneCompleted
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, float duration, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLoadingSceneCompleted_294928c
               (undefined4 param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646da72 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_06074c40 /* "LoadingSceneCompleted" */);
    FUN_028c25b8(PTR_DAT_06074b88 /* "duration" */);
    bRam000000000646da72 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) == '\0') {
    lVar2 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,1);
    uStack_24 = param_1;
    uVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e960,&uStack_24);
    uStack_40 = 0;
    uStack_38 = 0;
    _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
              (&uStack_40,*(undefined8 *)PTR_DAT_06074b88 /* "duration" */,uVar3,0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(undefined8 *)(lVar2 + 0x28) = uStack_38;
    *(undefined8 *)(lVar2 + 0x20) = uStack_40;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x20),0);
    _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
              (6,*(undefined8 *)PTR_DAT_06074c40 /* "LoadingSceneCompleted" */,lVar2,0);
  }
  return;
}

