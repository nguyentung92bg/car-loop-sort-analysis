/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_LastCompletedUniqueLevelID
System_String_o* _GameCore_Scripts_Levels_LevelSystem__get_LastCompletedUniqueLevelID (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_LastCompletedUniqueLevelID
   System_String_o* _GameCore_Scripts_Levels_LevelSystem__get_LastCompletedUniqueLevelID
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__get_LastCompletedUniqueLevelID_29149c8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
                    /* catch() { ... } // from try @ 02a149bc with catch @ 02a149c8 */
  puVar2 = PTR_DAT_06071070;
                    /* catch() { ... } // from try @ 02a149a8 with catch @ 02a149e0 */
  if ((bRam000000000646d8a2 & 1) == 0) {
                    /* catch() { ... } // from try @ 02a1496c with catch @ 02a149e4 */
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_060730a8);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646d8a2 = 1;
  }
  puVar3 = PTR_DAT_060730a8;
  puVar1 = PTR_DAT_0606e300;
                    /* try { // try from 02a14a20 to 02b14a23 has its CatchHandler @ 02a14a40 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = *(undefined8 *)puVar3;
  uVar5 = *(undefined8 *)puVar1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a14a20 with catch @ 02a14a40
                        */
  if (pcRam00000000064804a8 == (code *)0x0) {
    pcRam00000000064804a8 = (code *)FUN_028c257c(&UNK_0129535d);
  }
                    /* WARNING: Could not recover jumptable at 0x05962a30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064804a8)(uVar4,uVar5);
  return;
}

