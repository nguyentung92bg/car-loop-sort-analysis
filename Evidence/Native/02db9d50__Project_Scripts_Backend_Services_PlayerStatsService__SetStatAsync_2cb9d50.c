/* IL2CPP: _Project.Scripts.Backend.Services.PlayerStatsService$$SetStatAsync
Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Backend_Services_PlayerStatsService__SetStatAsync (_Project_Scripts_Backend_Services_PlayerStatsService_o* __this, System_String_o* statID, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerStatsService$$SetStatAsync
   Cysharp_Threading_Tasks_UniTask_bool__o
   _Project_Scripts_Backend_Services_PlayerStatsService__SetStatAsync
   (_Project_Scripts_Backend_Services_PlayerStatsService_o* __this, System_String_o* statID, int32_t
   value, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_PlayerStatsService__SetStatAsync_2cb9d50
               (undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_06088340;
  if ((bRam000000000646f8b3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_06088340);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646f8b3 = 1;
  }
  puVar1 = PTR_DAT_06075448;
  uStack_80 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_78 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
                    /* try { // try from 02db9df4 to 02eb9f17 has its CatchHandler @ 02db9df4
                       catch() { ... } // from try @ 02db9df4 with catch @ 02db9df4
                       catch() { ... } // from try @ 02db9fb8 with catch @ 02db9df4
                       catch() { ... } // from try @ 02db9ff4 with catch @ 02db9df4
                       catch() { ... } // from try @ 02dba038 with catch @ 02db9df4
                       catch() { ... } // from try @ 02dba068 with catch @ 02db9df4 */
  uStack_58 = CONCAT44(uStack_58._4_4_,param_3);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_PlayerStatsService__SetStatAsync_d__14__MoveNext_2cba96c
            (&uStack_80);
  FUN_02a690d0((ulong)&uStack_80 | 8,*(undefined8 *)puVar1);
  return;
}

