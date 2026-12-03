/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_LoopLevelID
System_String_o* _GameCore_Scripts_Levels_LevelSystem__get_LoopLevelID (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_LoopLevelID
   System_String_o* _GameCore_Scripts_Levels_LevelSystem__get_LoopLevelID
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__get_LoopLevelID_291335c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar2 = PTR_DAT_06071070;
  if ((bRam000000000646d895 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
                    /* try { // try from 02a13384 to 02b13387 has its CatchHandler @ 02a1339c */
    FUN_028c25b8(PTR_DAT_06072920);
    FUN_028c25b8(PTR_DAT_0606e300);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a13384 with catch @ 02a1339c
                        */
    bRam000000000646d895 = 1;
  }
  puVar3 = PTR_DAT_06072920;
  puVar1 = PTR_DAT_0606e300;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = *(undefined8 *)puVar3;
  uVar5 = *(undefined8 *)puVar1;
                    /* try { // try from 02a133d8 to 02b133db has its CatchHandler @ 02a133f8 */
  if (pcRam00000000064804a8 == (code *)0x0) {
    pcRam00000000064804a8 = (code *)FUN_028c257c(&UNK_0129535d);
  }
                    /* WARNING: Could not recover jumptable at 0x05962a30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064804a8)(uVar4,uVar5);
  return;
}

