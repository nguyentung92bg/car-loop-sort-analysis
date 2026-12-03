/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_IsGrandModeActive
bool _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_IsGrandModeActive
   bool _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
                    /* try { // try from 02a12a10 to 02b12a1b has its CatchHandler @ 02a12b2c */
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646d888 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072928);
    bRam000000000646d888 = 1;
  }
  puVar2 = PTR_DAT_06072928;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02a12a60 to 02b12a9b has its CatchHandler @ 02a12b28 */
    FUN_028c272c();
  }
  uVar3 = *(undefined8 *)puVar2;
  if (pcRam00000000064804b8 == (code *)0x0) {
    pcRam00000000064804b8 = (code *)FUN_028c257c(&UNK_01286544);
  }
                    /* WARNING: Could not recover jumptable at 0x05962ad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064804b8)(uVar3);
  return;
}

