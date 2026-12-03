/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogRemoteDataReceived
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRemoteDataReceived (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* occurredIssue, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogRemoteDataReceived
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRemoteDataReceived
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o*
   occurredIssue, float duration, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRemoteDataReceived_294872c
               (undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_34;
  long lStack_28;
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646da65 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074128);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_06074b88 /* "duration" */);
    FUN_028c25b8(PTR_DAT_06074b90 /* "RemoteDataReceived" */);
    FUN_028c25b8(PTR_DAT_06074b98 /* "occuredIssue" */);
    bRam000000000646da65 = 1;
  }
  lStack_28 = 0;
  if (**(char **)(*(long *)puVar2 + 0xb8) == '\0') {
    lVar3 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,1);
    uStack_34 = param_1;
    uVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e960,&uStack_34);
    uStack_50 = 0;
    uStack_48 = 0;
    _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
              (&uStack_50,*(undefined8 *)PTR_DAT_06074b88 /* "duration" */,uVar4,0);
    if (lVar3 == 0) {
LAB_02a488e8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)(lVar3 + 0x18) == 0) {
LAB_02a488ec:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(undefined8 *)(lVar3 + 0x28) = uStack_48;
    *(undefined8 *)(lVar3 + 0x20) = uStack_50;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x20),0);
    lStack_28 = lVar3;
    uVar5 = System_String__IsNullOrEmpty_4d38190(param_3,0);
    if ((uVar5 & 1) == 0) {
      System_Array__Resize_Parameter__304e0f0
                (&lStack_28,*(int *)(lVar3 + 0x18) + 1,*(undefined8 *)PTR_DAT_06074128);
      lVar3 = lStack_28;
      if (lStack_28 == 0) goto LAB_02a488e8;
      uStack_50 = 0;
      uStack_48 = 0;
      _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                (&uStack_50,*(undefined8 *)PTR_DAT_06074b98 /* "occuredIssue" */,param_3,0);
      iVar1 = *(int *)(lVar3 + 0x18);
      if (iVar1 == 0) goto LAB_02a488ec;
      lVar3 = lVar3 + (long)(iVar1 + -1) * 0x10;
      puVar6 = (undefined8 *)(lVar3 + 0x20);
      *(undefined8 *)(lVar3 + 0x28) = uStack_48;
      *puVar6 = uStack_50;
      thunk_FUN_028d9024(puVar6,0);
      lVar3 = lStack_28;
    }
    _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
              (4,*(undefined8 *)PTR_DAT_06074b90 /* "RemoteDataReceived" */,lVar3,0);
  }
  return;
}

