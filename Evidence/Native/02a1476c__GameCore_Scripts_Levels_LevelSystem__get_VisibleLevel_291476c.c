/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_VisibleLevel
int32_t _GameCore_Scripts_Levels_LevelSystem__get_VisibleLevel (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_VisibleLevel
   int32_t _GameCore_Scripts_Levels_LevelSystem__get_VisibleLevel
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

int _GameCore_Scripts_Levels_LevelSystem__get_VisibleLevel_291476c(undefined8 param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10();
  if ((uVar2 & 1) != 0) {
    iVar1 = _GameCore_Scripts_Levels_LevelSystem__get_RoundIndex_2914690();
    return iVar1 + 1;
  }
  if ((bRam000000000646d89b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d970);
    bRam000000000646d89b = 1;
  }
  lVar3 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
  if (lVar3 != 0) {
    return *(int *)(lVar3 + 0x18) + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

