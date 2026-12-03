/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$CheckConnectionStatus
Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Backend_Services_TournamentService__CheckConnectionStatus (_Project_Scripts_Backend_Services_TournamentService_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$CheckConnectionStatus
   Cysharp_Threading_Tasks_UniTask_bool__o
   _Project_Scripts_Backend_Services_TournamentService__CheckConnectionStatus
   (_Project_Scripts_Backend_Services_TournamentService_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TournamentService__CheckConnectionStatus_2cdafd4
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_06088e10;
                    /* catch() { ... } // from try @ 02ddaed4 with catch @ 02ddafd8
                       catch() { ... } // from try @ 02ddafc8 with catch @ 02ddafd8 */
                    /* try { // try from 02ddafdc to 02edafdf has its CatchHandler @ 02ddafe8 */
                    /* try { // try from 02ddafe0 to 02edafeb has its CatchHandler @ 02dda56c */
                    /* catch() { ... } // from try @ 02ddafdc with catch @ 02ddafe8 */
                    /* try { // try from 02ddaff8 to 02edb077 has its CatchHandler @ 02ddaff8
                       catch() { ... } // from try @ 02ddaff8 with catch @ 02ddaff8
                       catch() { ... } // from try @ 02ddb2b8 with catch @ 02ddaff8
                       catch() { ... } // from try @ 02ddb39c with catch @ 02ddaff8
                       catch() { ... } // from try @ 02ddb3ec with catch @ 02ddaff8
                       catch() { ... } // from try @ 02ddb4d0 with catch @ 02ddaff8 */
  if ((bRam000000000646f9ab & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_06088e10);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646f9ab = 1;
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
  uStack_60 = param_1;
  thunk_FUN_028d9024(&uStack_60,param_1);
  uStack_58 = param_2;
                    /* try { // try from 02ddb078 to 02edb097 has its CatchHandler @ 02ddb3b4 */
  thunk_FUN_028d9024(&uStack_58,0);
  lVar4 = *(long *)puVar2;
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  lVar3 = *(long *)(lVar4 + 0x38);
  if (lVar3 == 0) {
    FUN_028afdac(lVar4);
    lVar3 = *(long *)(lVar4 + 0x38);
  }
                    /* try { // try from 02ddb0ac to 02edb0af has its CatchHandler @ 02ddb3a4 */
  _Project_Scripts_Backend_Services_TournamentService__CheckConnectionStatus_d__23__MoveNext_2ce04f4
            (&uStack_80,*(undefined8 *)(lVar3 + 0x10));
                    /* try { // try from 02ddb0b0 to 02edb0c7 has its CatchHandler @ 02ddb3ac */
  FUN_02a690d0((ulong)&uStack_80 | 8,*(undefined8 *)puVar1);
                    /* try { // try from 02ddb0cc to 02edb0d7 has its CatchHandler @ 02ddb3a8 */
  return;
}

