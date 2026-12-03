/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$Initialize
Cysharp_Threading_Tasks_UniTaskVoid_o _Project_Scripts_Backend_Services_TournamentService__Initialize (_Project_Scripts_Backend_Services_TournamentService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$Initialize
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _Project_Scripts_Backend_Services_TournamentService__Initialize
   (_Project_Scripts_Backend_Services_TournamentService_o* __this, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_TournamentService__Initialize_2cdac68(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06088dd8;
                    /* try { // try from 02ddac7c to 02edacb7 has its CatchHandler @ 02ddaebc */
  if ((bRam000000000646f9a6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088dd8);
    bRam000000000646f9a6 = 1;
  }
                    /* try { // try from 02ddacb8 to 02edad73 has its CatchHandler @ 02dda56c */
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_TournamentService__Initialize_d__18__30e72dc
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}

