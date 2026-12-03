/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$<RetryResults>g__WaitAndRefresh|60_0
Cysharp_Threading_Tasks_UniTask_bool__o _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop___RetryResults_g__WaitAndRefresh_60_0 (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, float delay, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$<RetryResults>g__WaitAndRefresh|60_0
   Cysharp_Threading_Tasks_UniTask_bool__o
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop___RetryResults_g__WaitAndRefresh_60_0
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, float delay, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop___RetryResults_g__WaitAndRefresh_60_0_2a5840c
               (undefined4 param_1,undefined8 param_2)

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
  
  puVar2 = PTR_DAT_0607b0a8;
                    /* try { // try from 02b58428 to 02c5842b has its CatchHandler @ 02b58744 */
  if ((bRam000000000646e3fb & 1) == 0) {
                    /* try { // try from 02b5843c to 02c58443 has its CatchHandler @ 02b58740 */
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_0607b0a8);
                    /* try { // try from 02b5845c to 02c5847f has its CatchHandler @ 02b58758 */
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646e3fb = 1;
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
                    /* try { // try from 02b58498 to 02c584f3 has its CatchHandler @ 02b58754 */
  uStack_98 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_78 = param_2;
  thunk_FUN_028d9024(&uStack_78,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,param_1);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop___RetryResults_g__WaitAndRefresh_60_0_d__MoveNext_2a58660
            (&uStack_a0);
  FUN_02a690d0((ulong)&uStack_a0 | 8,*(undefined8 *)puVar1);
                    /* try { // try from 02b584f4 to 02c5851b has its CatchHandler @ 02b58748 */
  return;
}

