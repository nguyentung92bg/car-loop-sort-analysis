/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotAnalyticsDelivery$$SendBatchAsync
Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery__SendBatchAsync (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery_o* __this, System_Collections_Generic_IReadOnlyList_string__o* filePaths, System_String_o* userId, System_String_o* firebaseSessionId, int32_t maxBatchSize, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotAnalyticsDelivery$$SendBatchAsync
   Cysharp_Threading_Tasks_UniTask_bool__o
   _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery__SendBatchAsync
   (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery_o* __this,
   System_Collections_Generic_IReadOnlyList_string__o* filePaths, System_String_o* userId,
   System_String_o* firebaseSessionId, int32_t maxBatchSize, const MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery__SendBatchAsync_2b60844
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined4 param_5)

{
  undefined *puVar1;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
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
  
  if ((bRam000000000646ec83 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_0607f9f8);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646ec83 = 1;
  }
  puVar1 = PTR_DAT_06075448;
  uStack_70 = 0;
  uStack_d0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_c8 = 0;
  thunk_FUN_028d9024((ulong)&uStack_d0 | 8,0);
  uStack_a0 = param_1;
  thunk_FUN_028d9024(&uStack_a0,param_1);
  uStack_b0 = param_2;
  thunk_FUN_028d9024(&uStack_b0,param_2);
  uStack_98 = param_3;
  thunk_FUN_028d9024(&uStack_98,param_3);
  uStack_90 = param_4;
  thunk_FUN_028d9024(&uStack_90,param_4);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,param_5);
  uStack_d0 = CONCAT44(uStack_d0._4_4_,0xffffffff);
  if (*(long *)(*(long *)PTR_DAT_0607f9f8 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery__SendBatchAsync_d__6__MoveNext_2b610fc
            (&uStack_d0);
  FUN_02a690d0((ulong)&uStack_d0 | 8,*(undefined8 *)puVar1);
  return;
}

