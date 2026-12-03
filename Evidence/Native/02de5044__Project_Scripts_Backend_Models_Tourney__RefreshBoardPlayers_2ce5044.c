/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$RefreshBoardPlayers
Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Backend_Models_Tourney__RefreshBoardPlayers (_Project_Scripts_Backend_Models_Tourney_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$RefreshBoardPlayers
   Cysharp_Threading_Tasks_UniTask_bool__o
   _Project_Scripts_Backend_Models_Tourney__RefreshBoardPlayers
   (_Project_Scripts_Backend_Models_Tourney_o* __this, System_Threading_CancellationToken_o
   cancellationToken, const MethodInfo* method); */

void _Project_Scripts_Backend_Models_Tourney__RefreshBoardPlayers_2ce5044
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
  
  puVar2 = PTR_DAT_06088fd8;
  if ((bRam000000000646f9e1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_06088fd8);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646f9e1 = 1;
  }
  puVar1 = PTR_DAT_06075448;
                    /* try { // try from 02de50b0 to 02ee50bf has its CatchHandler @ 02de50c0 */
  uStack_50 = 0;
                    /* catch() { ... } // from try @ 02de4fbc with catch @ 02de50c0
                       catch() { ... } // from try @ 02de50b0 with catch @ 02de50c0 */
  uStack_a0 = 0;
                    /* try { // try from 02de50c4 to 02ee50c7 has its CatchHandler @ 02de50d0 */
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
                    /* try { // try from 02de50c8 to 02ee50d3 has its CatchHandler @ 02de4308 */
  uStack_78 = 0;
  uStack_80 = 0;
                    /* catch() { ... } // from try @ 02de50c4 with catch @ 02de50d0 */
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_98 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_80 = param_1;
                    /* try { // try from 02de50e0 to 02ee5147 has its CatchHandler @ 02de50e0
                       catch() { ... } // from try @ 02de50e0 with catch @ 02de50e0
                       catch() { ... } // from try @ 02de5368 with catch @ 02de50e0
                       catch() { ... } // from try @ 02de5450 with catch @ 02de50e0
                       catch() { ... } // from try @ 02de54a8 with catch @ 02de50e0
                       catch() { ... } // from try @ 02de558c with catch @ 02de50e0 */
  thunk_FUN_028d9024(&uStack_80,param_1);
  uStack_78 = param_2;
  thunk_FUN_028d9024(&uStack_78,0);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Models_Tourney__RefreshBoardPlayers_d__31__MoveNext_2ce8288(&uStack_a0);
  FUN_02a690d0((ulong)&uStack_a0 | 8,*(undefined8 *)puVar1);
  return;
}

