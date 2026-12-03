/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_VisibleLevel
int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_VisibleLevel (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$get_VisibleLevel
   int32_t _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_VisibleLevel (const MethodInfo*
   method); */

int _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_VisibleLevel_292a3c4(void)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_060710f8;
  if ((bRam000000000646d959 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646d959 = 1;
  }
  lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10();
  if ((uVar3 & 1) != 0) {
    iVar2 = _GameCore_Scripts_Levels_LevelSystem__get_RoundIndex_2914690();
    return iVar2 + 1;
  }
  if ((bRam000000000646d89b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d970);
    bRam000000000646d89b = 1;
  }
  lVar4 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(lVar4);
  if (lVar4 != 0) {
    return *(int *)(lVar4 + 0x18) + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

