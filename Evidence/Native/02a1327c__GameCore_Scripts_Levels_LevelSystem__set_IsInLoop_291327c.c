/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$set_IsInLoop
void _GameCore_Scripts_Levels_LevelSystem__set_IsInLoop (_GameCore_Scripts_Levels_LevelSystem_o* __this, bool value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$set_IsInLoop
   void _GameCore_Scripts_Levels_LevelSystem__set_IsInLoop (_GameCore_Scripts_Levels_LevelSystem_o*
   __this, bool value, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__set_IsInLoop_291327c(undefined8 param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06071070;
                    /* catch() { ... } // from try @ 02a13328 with catch @ 02a13280 */
  if ((bRam000000000646d8a1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072910);
    bRam000000000646d8a1 = 1;
  }
  puVar2 = PTR_DAT_06072910;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02a132d0 to 02b132db has its CatchHandler @ 02a13348 */
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06071070;
  uVar3 = *(undefined8 *)puVar2;
  param_2 = param_2 & 1;
  if ((bRam000000000646fad1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070,param_2,0);
    bRam000000000646fad1 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (pcRam0000000006480480 == (code *)0x0) {
    pcRam0000000006480480 = (code *)FUN_028c257c(&UNK_01298af1,param_2,0);
  }
  uVar4 = (*pcRam0000000006480480)(uVar3,param_2);
  if ((uVar4 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar3 = thunk_FUN_0287a350();
  uVar5 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar3,uVar5);
  uVar5 = thunk_FUN_0284d920(PTR_DAT_060dff48);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar3,uVar5);
}

