/* IL2CPP: _Project.Scripts.Backend.Services.PlayerStatsService$$RecordWeeklyScoreAsync
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Backend_Services_PlayerStatsService__RecordWeeklyScoreAsync (_Project_Scripts_Backend_Services_PlayerStatsService_o* __this, int32_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerStatsService$$RecordWeeklyScoreAsync
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Backend_Services_PlayerStatsService__RecordWeeklyScoreAsync
   (_Project_Scripts_Backend_Services_PlayerStatsService_o* __this, int32_t score, const MethodInfo*
   method); */

void _Project_Scripts_Backend_Services_PlayerStatsService__RecordWeeklyScoreAsync_2cb9ba8
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06088338;
  if ((bRam000000000646f8b0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088338);
    bRam000000000646f8b0 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_50 = CONCAT44(uStack_50._4_4_,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_PlayerStatsService__RecordWeeklyScoreAsync_d__9__MoveNext_2cba520
            (&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

