/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$set_UniqueLevelID
void _GameCore_Scripts_Levels_LevelSystem__set_UniqueLevelID (_GameCore_Scripts_Levels_LevelSystem_o* __this, System_String_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$set_UniqueLevelID
   void _GameCore_Scripts_Levels_LevelSystem__set_UniqueLevelID
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, System_String_o* value, const MethodInfo*
   method); */

void _GameCore_Scripts_Levels_LevelSystem__set_UniqueLevelID_29132ec
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646d893 & 1) == 0) {
                    /* try { // try from 02a1330c to 02b1331f has its CatchHandler @ 02a13344 */
    FUN_028c25b8(PTR_DAT_06071070);
                    /* try { // try from 02a13320 to 02b13327 has its CatchHandler @ 02a1332c */
    FUN_028c25b8(PTR_DAT_06072918);
                    /* try { // try from 02a13328 to 02b1335b has its CatchHandler @ 02a13280 */
    bRam000000000646d893 = 1;
  }
  puVar2 = PTR_DAT_06072918;
                    /* catch() { ... } // from try @ 02a13320 with catch @ 02a1332c */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02a1330c with catch @ 02a13344 */
  uVar3 = *(undefined8 *)puVar2;
                    /* catch() { ... } // from try @ 02a132d0 with catch @ 02a13348 */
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

