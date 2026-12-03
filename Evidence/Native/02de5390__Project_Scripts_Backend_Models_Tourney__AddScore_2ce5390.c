/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$AddScore
Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Backend_Models_Tourney__AddScore (_Project_Scripts_Backend_Models_Tourney_o* __this, int32_t score, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$AddScore
   Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Backend_Models_Tourney__AddScore
   (_Project_Scripts_Backend_Models_Tourney_o* __this, int32_t score,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _Project_Scripts_Backend_Models_Tourney__AddScore_2ce5390
               (undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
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
  
  puVar2 = PTR_DAT_06088fe0;
  if ((bRam000000000646f9e5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_06088fe0);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646f9e5 = 1;
  }
  puVar1 = PTR_DAT_06075448;
                    /* try { // try from 02de5410 to 02ee5417 has its CatchHandler @ 02de5454 */
  uStack_b0 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_a8 = 0;
                    /* try { // try from 02de5428 to 02ee5433 has its CatchHandler @ 02de5450 */
  thunk_FUN_028d9024((ulong)&uStack_b0 | 8,0);
  uStack_90 = param_1;
  thunk_FUN_028d9024(&uStack_90,param_1);
  uStack_78 = CONCAT44(uStack_78._4_4_,param_2);
  uStack_88 = param_3;
                    /* try { // try from 02de5448 to 02ee544b has its CatchHandler @ 02de546c */
                    /* try { // try from 02de544c to 02ee544f has its CatchHandler @ 02de5468 */
  thunk_FUN_028d9024(&uStack_88,0);
                    /* catch() { ... } // from try @ 02de5428 with catch @ 02de5450
                       try { // try from 02de5450 to 02ee548f has its CatchHandler @ 02de50e0 */
                    /* catch() { ... } // from try @ 02de5410 with catch @ 02de5454 */
                    /* catch() { ... } // from try @ 02de51cc with catch @ 02de5458 */
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
                    /* catch() { ... } // from try @ 02de51bc with catch @ 02de545c */
                    /* catch() { ... } // from try @ 02de5178 with catch @ 02de5460 */
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
                    /* catch() { ... } // from try @ 02de5198 with catch @ 02de5464 */
    FUN_028afdac();
  }
                    /* catch() { ... } // from try @ 02de5190 with catch @ 02de5468
                       catch() { ... } // from try @ 02de544c with catch @ 02de5468 */
                    /* catch() { ... } // from try @ 02de5168 with catch @ 02de546c
                       catch() { ... } // from try @ 02de5448 with catch @ 02de546c */
  _Project_Scripts_Backend_Models_Tourney__AddScore_d__35__MoveNext_2ce5eb8(&uStack_b0);
                    /* catch() { ... } // from try @ 02de5148 with catch @ 02de5470 */
                    /* catch() { ... } // from try @ 02de51ec with catch @ 02de5474 */
                    /* catch() { ... } // from try @ 02de52c8 with catch @ 02de5478 */
  FUN_02a690d0((ulong)&uStack_b0 | 8,*(undefined8 *)puVar1);
                    /* try { // try from 02de5490 to 02ee54a7 has its CatchHandler @ 02de5584 */
  return;
}

