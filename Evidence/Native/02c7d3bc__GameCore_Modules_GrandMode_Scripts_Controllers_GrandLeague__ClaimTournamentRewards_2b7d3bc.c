/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$ClaimTournamentRewards
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__ClaimTournamentRewards (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$ClaimTournamentRewards
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__ClaimTournamentRewards
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__ClaimTournamentRewards_2b7d3bc
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06080248;
  if ((bRam000000000646edf4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080248);
    bRam000000000646edf4 = 1;
  }
                    /* try { // try from 02c7d404 to 02d7d40f has its CatchHandler @ 02c7d6f4 */
  uStack_40 = 0;
                    /* try { // try from 02c7d410 to 02d7d41b has its CatchHandler @ 02c7d6f0 */
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
                    /* try { // try from 02c7d438 to 02d7d43b has its CatchHandler @ 02c7d6e8 */
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
                    /* try { // try from 02c7d440 to 02d7d44b has its CatchHandler @ 02c7d6ec */
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_GrandLeague__ClaimTournamentRewards_d__41__30e5ef4
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}

