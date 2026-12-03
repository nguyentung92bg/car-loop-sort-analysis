/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_EndgameTournamentIndex
int32_t _GameCore_Scripts_Levels_LevelSystem__get_EndgameTournamentIndex (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_EndgameTournamentIndex
   int32_t _GameCore_Scripts_Levels_LevelSystem__get_EndgameTournamentIndex
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__get_EndgameTournamentIndex_29148c4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_06071070;
                    /* try { // try from 02a148c8 to 02b148cf has its CatchHandler @ 02a148d4 */
                    /* try { // try from 02a148d0 to 02b1491b has its CatchHandler @ 02a147a8 */
                    /* catch() { ... } // from try @ 02a148c8 with catch @ 02a148d4 */
  if ((bRam000000000646d89e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
                    /* catch() { ... } // from try @ 02a1489c with catch @ 02a148ec */
    FUN_028c25b8(PTR_DAT_060730a0);
    bRam000000000646d89e = 1;
  }
  puVar2 = PTR_DAT_060730a0;
                    /* catch() { ... } // from try @ 02a1483c with catch @ 02a14904 */
                    /* catch() { ... } // from try @ 02a147ec with catch @ 02a14908 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = *(undefined8 *)puVar2;
                    /* catch() { ... } // from try @ 02a149c4 with catch @ 02a1491c */
  if (pcRam0000000006480498 == (code *)0x0) {
    pcRam0000000006480498 = (code *)FUN_028c257c(&UNK_0128e7d6);
  }
                    /* WARNING: Could not recover jumptable at 0x05962838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000006480498)(uVar3,0);
  return;
}

