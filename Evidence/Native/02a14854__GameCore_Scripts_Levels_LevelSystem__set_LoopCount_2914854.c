/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$set_LoopCount
void _GameCore_Scripts_Levels_LevelSystem__set_LoopCount (_GameCore_Scripts_Levels_LevelSystem_o* __this, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$set_LoopCount
   void _GameCore_Scripts_Levels_LevelSystem__set_LoopCount (_GameCore_Scripts_Levels_LevelSystem_o*
   __this, int32_t value, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__set_LoopCount_2914854
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646d89d & 1) == 0) {
                    /* try { // try from 02a14878 to 02b1489b has its CatchHandler @ 02a147a8 */
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06073098);
    bRam000000000646d89d = 1;
  }
  puVar2 = PTR_DAT_06073098;
                    /* try { // try from 02a1489c to 02b148af has its CatchHandler @ 02a148ec */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = *(undefined8 *)puVar2;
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

