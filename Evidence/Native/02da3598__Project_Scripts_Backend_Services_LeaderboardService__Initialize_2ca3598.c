/* IL2CPP: _Project.Scripts.Backend.Services.LeaderboardService$$Initialize
Cysharp_Threading_Tasks_UniTaskVoid_o _Project_Scripts_Backend_Services_LeaderboardService__Initialize (_Project_Scripts_Backend_Services_LeaderboardService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.LeaderboardService$$Initialize
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _Project_Scripts_Backend_Services_LeaderboardService__Initialize
   (_Project_Scripts_Backend_Services_LeaderboardService_o* __this, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_LeaderboardService__Initialize_2ca3598(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06087a58;
                    /* try { // try from 02da35a4 to 02ea35a7 has its CatchHandler @ 02da35b4 */
                    /* catch() { ... } // from try @ 02da35a4 with catch @ 02da35b4 */
  if ((bRam000000000646f88e & 1) == 0) {
                    /* try { // try from 02da35c4 to 02ea362b has its CatchHandler @ 02da3640 */
    FUN_028c25b8(PTR_DAT_06087a58);
    bRam000000000646f88e = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_LeaderboardService__Initialize_d__22__30e6204
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
                    /* try { // try from 02da362c to 02ea3637 has its CatchHandler @ 02da3210 */
  return 0;
}

