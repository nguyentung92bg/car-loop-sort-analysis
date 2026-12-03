/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$Initialize
Cysharp_Threading_Tasks_UniTaskVoid_o _Project_Scripts_Backend_Services_TeamService__Initialize (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$Initialize
   Cysharp_Threading_Tasks_UniTaskVoid_o _Project_Scripts_Backend_Services_TeamService__Initialize
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_Services_TeamService__Initialize_2cc6bb4(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_060886d8;
  if ((bRam000000000646f909 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060886d8);
    bRam000000000646f909 = 1;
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
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_TeamService__Initialize_d__39__30e71fc
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
                    /* try { // try from 02dc6c44 to 02ec6c53 has its CatchHandler @ 02dc6c54 */
  return 0;
}

