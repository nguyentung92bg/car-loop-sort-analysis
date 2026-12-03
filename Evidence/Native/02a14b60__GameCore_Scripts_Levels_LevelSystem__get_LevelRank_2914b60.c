/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_LevelRank
int32_t _GameCore_Scripts_Levels_LevelSystem__get_LevelRank (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_LevelRank
   int32_t _GameCore_Scripts_Levels_LevelSystem__get_LevelRank
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

undefined4 _GameCore_Scripts_Levels_LevelSystem__get_LevelRank_2914b60(undefined8 param_1)

{
  long lVar1;
  
  lVar1 = _GameCore_Scripts_Levels_LevelSystem__GetLevelData_2915ff4(param_1,0);
  if (lVar1 != 0) {
    return *(undefined4 *)(lVar1 + 0x28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

