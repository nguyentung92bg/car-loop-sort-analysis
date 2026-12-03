/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$set_LoopLevelID
void _GameCore_Scripts_Levels_LevelSystem__set_LoopLevelID (_GameCore_Scripts_Levels_LevelSystem_o* __this, System_String_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$set_LoopLevelID
   void _GameCore_Scripts_Levels_LevelSystem__set_LoopLevelID
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, System_String_o* value, const MethodInfo*
   method); */

void _GameCore_Scripts_Levels_LevelSystem__set_LoopLevelID_2914544
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646d896 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
                    /* try { // try from 02a14570 to 02b1457b has its CatchHandler @ 02a145e8 */
    FUN_028c25b8(PTR_DAT_06072920);
    bRam000000000646d896 = 1;
  }
  puVar2 = PTR_DAT_06072920;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = *(undefined8 *)puVar2;
                    /* try { // try from 02a145ac to 02b145bf has its CatchHandler @ 02a145e4 */
  if (pcRam0000000006480490 == (code *)0x0) {
    pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,param_2,0);
  }
  uVar4 = (*pcRam0000000006480490)(uVar3,param_2);
  if ((uVar4 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar3 = thunk_FUN_0287a350();
  uVar5 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar3,uVar5);
  uVar5 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar3,uVar5);
}

