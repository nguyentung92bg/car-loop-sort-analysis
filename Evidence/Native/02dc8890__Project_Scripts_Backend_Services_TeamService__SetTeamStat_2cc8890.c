/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$SetTeamStat
Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Backend_Services_TeamService__SetTeamStat (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* statID, int64_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$SetTeamStat
   Cysharp_Threading_Tasks_UniTask_bool__o
   _Project_Scripts_Backend_Services_TeamService__SetTeamStat
   (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* statID, int64_t value,
   const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__SetTeamStat_2cc8890
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  
  puVar2 = PTR_DAT_06088808;
  if ((bRam000000000646f927 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_06088808);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646f927 = 1;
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
  uStack_78 = param_2;
  thunk_FUN_028d9024(&uStack_78,param_2);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  uStack_70 = param_3;
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
                    /* try { // try from 02dc8968 to 02ec8a67 has its CatchHandler @ 02dc8968
                       catch() { ... } // from try @ 02dc8968 with catch @ 02dc8968
                       catch() { ... } // from try @ 02dc8e28 with catch @ 02dc8968
                       catch() { ... } // from try @ 02dc8f40 with catch @ 02dc8968
                       catch() { ... } // from try @ 02dc8fec with catch @ 02dc8968
                       catch() { ... } // from try @ 02dc90d0 with catch @ 02dc8968 */
  _Project_Scripts_Backend_Services_TeamService__SetTeamStat_d__95__MoveNext_2cd650c(&uStack_a0);
  FUN_02a690d0((ulong)&uStack_a0 | 8,*(undefined8 *)puVar1);
  return;
}

