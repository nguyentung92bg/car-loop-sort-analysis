/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_RoundIndex
int32_t _GameCore_Scripts_Levels_LevelSystem__get_RoundIndex (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_RoundIndex
   int32_t _GameCore_Scripts_Levels_LevelSystem__get_RoundIndex
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__get_RoundIndex_2914690(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646d899 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072928);
    bRam000000000646d899 = 1;
  }
  puVar2 = PTR_DAT_06072928;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = *(undefined8 *)puVar2;
  if (pcRam0000000006480498 == (code *)0x0) {
    pcRam0000000006480498 = (code *)FUN_028c257c(&UNK_0128e7d6);
  }
                    /* WARNING: Could not recover jumptable at 0x05962838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000006480498)(uVar3,0);
  return;
}

