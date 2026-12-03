/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotCustomAnalyticsOutput$$SendAsync
Cysharp_Threading_Tasks_UniTask_SnapshotSendResult__o _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotCustomAnalyticsOutput__SendAsync (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotCustomAnalyticsOutput_o* __this, System_String_o* json, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotCustomAnalyticsOutput$$SendAsync
   Cysharp_Threading_Tasks_UniTask_SnapshotSendResult__o
   _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotCustomAnalyticsOutput__SendAsync
   (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotCustomAnalyticsOutput_o* __this,
   System_String_o* json, const MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotCustomAnalyticsOutput__SendAsync_2b61f0c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0607fa78;
  if ((bRam000000000646ec89 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fa80);
    FUN_028c25b8(PTR_DAT_0607fa78);
    FUN_028c25b8(PTR_DAT_0607fa88);
    bRam000000000646ec89 = 1;
  }
  puVar2 = PTR_DAT_0607fa88;
  uStack_70 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_50 = param_2;
  thunk_FUN_028d9024(&uStack_50,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotCustomAnalyticsOutput__SendAsync_d__1__MoveNext_2b62128
            (&uStack_70);
  FUN_02c76188((ulong)&uStack_70 | 8,*(undefined8 *)puVar2);
  return;
}

