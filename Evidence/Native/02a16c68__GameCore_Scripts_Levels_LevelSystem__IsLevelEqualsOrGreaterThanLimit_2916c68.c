/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$IsLevelEqualsOrGreaterThanLimit
bool _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit (int32_t min, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$IsLevelEqualsOrGreaterThanLimit
   bool _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit (int32_t min, const
   MethodInfo* method); */

bool _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646d8b2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06073090);
    bRam000000000646d8b2 = 1;
  }
  puVar2 = PTR_DAT_06073090;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(*(undefined8 *)puVar2,0,0);
  return param_1 <= iVar3 + 1;
}

