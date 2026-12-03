/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$IncrementStat
Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Backend_Services_TeamService__IncrementStat (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* statID, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$IncrementStat
   Cysharp_Threading_Tasks_UniTask_bool__o
   _Project_Scripts_Backend_Services_TeamService__IncrementStat
   (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* statID, int32_t value,
   const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__IncrementStat_2cc85a8
               (undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  puVar2 = PTR_DAT_060887d0;
  if ((bRam000000000646f922 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_060887d0);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646f922 = 1;
  }
  puVar1 = PTR_DAT_06075448;
  uStack_60 = 0;
  uStack_a0 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_98 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_80 = param_1;
  thunk_FUN_028d9024(&uStack_80,param_1);
  uStack_70 = param_2;
  thunk_FUN_028d9024(&uStack_70,param_2);
  uStack_78 = CONCAT44(uStack_78._4_4_,param_3);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_TeamService__IncrementStat_d__79__MoveNext_2ccfdd8(&uStack_a0);
  FUN_02a690d0((ulong)&uStack_a0 | 8,*(undefined8 *)puVar1);
  return;
}

