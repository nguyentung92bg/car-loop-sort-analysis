/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogStoreClosed
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStoreClosed (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t visitSource, float visitTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogStoreClosed
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStoreClosed
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t visitSource, float
   visitTime, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStoreClosed_2949a18
               (float param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  float fVar5;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  long lStack_38;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646da76 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606dd60);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06074c58);
    FUN_028c25b8(PTR_DAT_06074c78 /* "StoreClosed" */);
    FUN_028c25b8(PTR_DAT_06073d30 /* "source" */);
    FUN_028c25b8(PTR_DAT_06074b88 /* "duration" */);
    bRam000000000646da76 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  fVar5 = (float)UnityEngine_Time__get_time_5871350(0);
  lStack_38 = -0x8000000000000000;
  if (fVar5 - param_1 != INFINITY) {
    lStack_38 = (long)(fVar5 - param_1);
  }
  uVar3 = System_Int64__ToString_4eb12f0(&lStack_38,0);
  puVar2 = PTR_DAT_06074c78 /* "StoreClosed" */;
  puVar1 = PTR_DAT_06074b88 /* "duration" */;
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_2938280
            (uVar3,*(undefined8 *)PTR_DAT_06074c78 /* "StoreClosed" */,*(undefined8 *)PTR_DAT_06074b88 /* "duration" */,uVar3);
  lVar4 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,2);
  uStack_3c = param_3;
  uVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06074c58,&uStack_3c);
  uStack_50 = 0;
  uStack_48 = 0;
  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
            (&uStack_50,*(undefined8 *)PTR_DAT_06073d30 /* "source" */,uVar3,0);
  if (lVar4 != 0) {
    if (*(int *)(lVar4 + 0x18) != 0) {
      *(undefined8 *)(lVar4 + 0x28) = uStack_48;
      *(undefined8 *)(lVar4 + 0x20) = uStack_50;
      thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x20),0);
      lStack_58 = lStack_38;
      uVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dd60,&lStack_58);
      uStack_70 = 0;
      uStack_68 = 0;
      _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                (&uStack_70,*(undefined8 *)puVar1,uVar3,0);
      if (1 < *(uint *)(lVar4 + 0x18)) {
        *(undefined8 *)(lVar4 + 0x38) = uStack_68;
        *(undefined8 *)(lVar4 + 0x30) = uStack_70;
        thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x30),0);
        _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogBusinessEvent_29571cc
                  (*(undefined8 *)puVar2,lVar4,0);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

