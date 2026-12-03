/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$ClaimTournamentResult
Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Backend_Models_Tourney__ClaimTournamentResult (_Project_Scripts_Backend_Models_Tourney_o* __this, System_DateTime_o tournamentEndTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$ClaimTournamentResult
   Cysharp_Threading_Tasks_UniTask_bool__o
   _Project_Scripts_Backend_Models_Tourney__ClaimTournamentResult
   (_Project_Scripts_Backend_Models_Tourney_o* __this, System_DateTime_o tournamentEndTime, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Models_Tourney__ClaimTournamentResult_2ce5498
               (undefined8 param_1,undefined8 param_2)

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
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar2 = PTR_DAT_06088fe8;
                    /* try { // try from 02de54a8 to 02ee5573 has its CatchHandler @ 02de50e0 */
  if ((bRam000000000646f9e7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_06088fe8);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646f9e7 = 1;
  }
  puVar1 = PTR_DAT_06075448;
  uStack_50 = 0;
  uStack_a0 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_98 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_80 = param_1;
  thunk_FUN_028d9024(&uStack_80,param_1);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  uStack_70 = param_2;
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Models_Tourney__ClaimTournamentResult_d__37__MoveNext_2ce6778(&uStack_a0)
  ;
  FUN_02a690d0((ulong)&uStack_a0 | 8,*(undefined8 *)puVar1);
                    /* try { // try from 02de5574 to 02ee5583 has its CatchHandler @ 02de5584 */
                    /* catch() { ... } // from try @ 02de5490 with catch @ 02de5584
                       catch() { ... } // from try @ 02de5574 with catch @ 02de5584 */
  return;
}

