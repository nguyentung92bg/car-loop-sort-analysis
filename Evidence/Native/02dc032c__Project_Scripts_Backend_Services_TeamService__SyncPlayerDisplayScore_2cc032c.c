/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$SyncPlayerDisplayScore
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Backend_Services_TeamService__SyncPlayerDisplayScore (_Project_Scripts_Backend_Services_TeamService_o* __this, int64_t displayScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$SyncPlayerDisplayScore
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Backend_Services_TeamService__SyncPlayerDisplayScore
   (_Project_Scripts_Backend_Services_TeamService_o* __this, int64_t displayScore, const MethodInfo*
   method); */

void _Project_Scripts_Backend_Services_TeamService__SyncPlayerDisplayScore_2cc032c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_060884a8;
                    /* try { // try from 02dc0348 to 02ec035b has its CatchHandler @ 02dc06dc */
  if ((bRam000000000646f929 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060884a8);
                    /* try { // try from 02dc0368 to 02ec036f has its CatchHandler @ 02dc06cc */
    bRam000000000646f929 = 1;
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
                    /* try { // try from 02dc0398 to 02ec03ef has its CatchHandler @ 02dc0710 */
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  uStack_50 = param_2;
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_TeamService__SyncPlayerDisplayScore_d__97__MoveNext_2cd6ad0
            (&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

