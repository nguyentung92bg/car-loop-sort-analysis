/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$get_MaxLevelIndex
int32_t _GameCore_Scripts_Levels_LevelsCollection__get_MaxLevelIndex (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$get_MaxLevelIndex
   int32_t _GameCore_Scripts_Levels_LevelsCollection__get_MaxLevelIndex
   (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method); */

int _GameCore_Scripts_Levels_LevelsCollection__get_MaxLevelIndex_2912f14(long param_1)

{
  int iVar1;
  long lVar2;
  
  if ((bRam000000000646d8d0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d970);
    bRam000000000646d8d0 = 1;
  }
  if ((*(long *)(param_1 + 0x18) != 0) &&
     (lVar2 = *(long *)(*(long *)(param_1 + 0x18) + 0x18), lVar2 != 0)) {
    iVar1 = *(int *)(lVar2 + 0x18);
    if (iVar1 < 1) {
      if ((*(long *)(param_1 + 0x28) == 0) ||
         (lVar2 = *(long *)(*(long *)(param_1 + 0x28) + 0x18), lVar2 == 0)) goto LAB_02a12f80;
      iVar1 = *(int *)(lVar2 + 0x18);
    }
    return iVar1 + -1;
  }
LAB_02a12f80:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

