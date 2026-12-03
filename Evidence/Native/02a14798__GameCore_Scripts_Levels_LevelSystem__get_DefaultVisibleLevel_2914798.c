/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_DefaultVisibleLevel
int32_t _GameCore_Scripts_Levels_LevelSystem__get_DefaultVisibleLevel (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_DefaultVisibleLevel
   int32_t _GameCore_Scripts_Levels_LevelSystem__get_DefaultVisibleLevel
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

int _GameCore_Scripts_Levels_LevelSystem__get_DefaultVisibleLevel_2914798(undefined8 param_1)

{
  long lVar1;
  
                    /* catch() { ... } // from try @ 02a14878 with catch @ 02a147a8
                       catch() { ... } // from try @ 02a148d0 with catch @ 02a147a8 */
  if ((bRam000000000646d89b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d970);
    bRam000000000646d89b = 1;
  }
  lVar1 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
  if (lVar1 != 0) {
    return *(int *)(lVar1 + 0x18) + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

