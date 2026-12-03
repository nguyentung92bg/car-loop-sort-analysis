/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$InitializeTeamAsync
Cysharp_Threading_Tasks_UniTaskVoid_o _Project_Scripts_Backend_Services_TeamService__InitializeTeamAsync (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$InitializeTeamAsync
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _Project_Scripts_Backend_Services_TeamService__InitializeTeamAsync
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_TeamService__InitializeTeamAsync_2cc6c54(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_060886e0;
                    /* catch() { ... } // from try @ 02dc6b38 with catch @ 02dc6c54
                       catch() { ... } // from try @ 02dc6c44 with catch @ 02dc6c54 */
                    /* try { // try from 02dc6c58 to 02ec6c5b has its CatchHandler @ 02dc6c64 */
                    /* try { // try from 02dc6c5c to 02ec6c67 has its CatchHandler @ 02dc54dc */
                    /* catch() { ... } // from try @ 02dc62b0 with catch @ 02dc6c64
                       catch() { ... } // from try @ 02dc6c58 with catch @ 02dc6c64 */
  if ((bRam000000000646f90a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060886e0);
    bRam000000000646f90a = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
                    /* try { // try from 02dc6cac to 02ec6d33 has its CatchHandler @ 02dc6cac
                       catch() { ... } // from try @ 02dc6cac with catch @ 02dc6cac
                       catch() { ... } // from try @ 02dc6df0 with catch @ 02dc6cac
                       catch() { ... } // from try @ 02dc6e24 with catch @ 02dc6cac */
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_TeamService__InitializeTeamAsync_d__40__30e7234
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}

