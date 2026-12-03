/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_IsInLoop
bool _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_IsInLoop
   bool _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop (_GameCore_Scripts_Levels_LevelSystem_o*
   __this, const MethodInfo* method); */

bool _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646d8a0 & 1) == 0) {
                    /* try { // try from 02a12ac0 to 02b12ad3 has its CatchHandler @ 02a12b10 */
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072910);
    bRam000000000646d8a0 = 1;
  }
  puVar2 = PTR_DAT_06072910;
                    /* try { // try from 02a12aec to 02b12af3 has its CatchHandler @ 02a12af8 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06071070;
                    /* try { // try from 02a12af4 to 02b12b3f has its CatchHandler @ 02a129cc */
  uVar4 = *(undefined8 *)puVar2;
                    /* catch() { ... } // from try @ 02a12aec with catch @ 02a12af8 */
  if ((bRam000000000646face & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070,0,0);
    bRam000000000646face = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar3 = UnityEngine_PlayerPrefs__GetInt_58627f8(uVar4,0,0);
  return iVar3 != 0;
}

