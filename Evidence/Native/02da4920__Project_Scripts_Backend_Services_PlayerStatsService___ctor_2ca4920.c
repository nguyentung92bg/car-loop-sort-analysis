/* IL2CPP: _Project.Scripts.Backend.Services.PlayerStatsService$$.ctor
void _Project_Scripts_Backend_Services_PlayerStatsService___ctor (_Project_Scripts_Backend_Services_PlayerStatsService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerStatsService$$.ctor
   void _Project_Scripts_Backend_Services_PlayerStatsService___ctor
   (_Project_Scripts_Backend_Services_PlayerStatsService_o* __this, const MethodInfo* method); */

undefined1  [16] _Project_Scripts_Backend_Services_PlayerStatsService___ctor_2ca4920(ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  puVar1 = PTR_DAT_06087c10;
  if ((bRam000000000646f8b5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087c10);
    bRam000000000646f8b5 = 1;
  }
  uVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _Project_Scripts_Backend_Services_PlayerWeeklyScoreCache___ctor_2cbf718(uVar2,0);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),uVar2);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_1;
  return auVar3;
}

