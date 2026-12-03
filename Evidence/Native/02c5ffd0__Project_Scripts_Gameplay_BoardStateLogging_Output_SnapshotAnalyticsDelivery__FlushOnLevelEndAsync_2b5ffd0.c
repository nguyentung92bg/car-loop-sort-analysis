/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotAnalyticsDelivery$$FlushOnLevelEndAsync
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery__FlushOnLevelEndAsync (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery_o* __this, System_String_o* levelInfoJson, System_String_o* userId, System_String_o* firebaseSessionId, int32_t maxBatchSize, int32_t maxStoredLevelLogCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotAnalyticsDelivery$$FlushOnLevelEndAsync
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery__FlushOnLevelEndAsync
   (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery_o* __this,
   System_String_o* levelInfoJson, System_String_o* userId, System_String_o* firebaseSessionId,
   int32_t maxBatchSize, int32_t maxStoredLevelLogCount, const MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery__FlushOnLevelEndAsync_2b5ffd0
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined *puVar1;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar1 = PTR_DAT_0607f900;
  if ((bRam000000000646ec82 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f900);
    bRam000000000646ec82 = 1;
  }
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_c0 | 8,0);
  uStack_a8 = param_1;
  thunk_FUN_028d9024(&uStack_a8,param_1);
  uStack_88 = param_2;
  thunk_FUN_028d9024(&uStack_88,param_2);
  uStack_98 = param_3;
  thunk_FUN_028d9024(&uStack_98,param_3);
  uStack_90 = param_4;
  thunk_FUN_028d9024(&uStack_90,param_4);
  uStack_80 = CONCAT44(uStack_80._4_4_,param_6);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,param_5);
  uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery__FlushOnLevelEndAsync_d__5__MoveNext_2b60a3c
            (&uStack_c0);
  FUN_029d9c44((ulong)&uStack_c0 | 8,0);
  return;
}

