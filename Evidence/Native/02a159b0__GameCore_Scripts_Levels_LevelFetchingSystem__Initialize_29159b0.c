/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$Initialize
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_Levels_LevelFetchingSystem__Initialize (_GameCore_Scripts_Levels_LevelFetchingSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$Initialize
   Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_Levels_LevelFetchingSystem__Initialize
   (_GameCore_Scripts_Levels_LevelFetchingSystem_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Levels_LevelFetchingSystem__Initialize_29159b0(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06073120;
  if ((bRam000000000646d8c4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073120);
    bRam000000000646d8c4 = 1;
  }
                    /* try { // try from 02a159f4 to 02b15a0b has its CatchHandler @ 02a15c38 */
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
                    /* try { // try from 02a15a14 to 02b15a1b has its CatchHandler @ 02a15c34 */
                    /* try { // try from 02a15a1c to 02b15a5b has its CatchHandler @ 02a15934 */
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_LevelFetchingSystem__Initialize_d__6__30e623c
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}

