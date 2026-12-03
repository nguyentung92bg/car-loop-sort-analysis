/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_LevelEntryNumber
int32_t _GameCore_Scripts_Levels_LevelSystem__get_LevelEntryNumber (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_LevelEntryNumber
   int32_t _GameCore_Scripts_Levels_LevelSystem__get_LevelEntryNumber
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

int _GameCore_Scripts_Levels_LevelSystem__get_LevelEntryNumber_2914afc(long param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (cRam000000000646d985 == '\0') {
    FUN_028c25b8(PTR_DAT_060730b0);
    cRam000000000646d985 = '\x01';
  }
  return iVar1 + (**(byte **)(*(long *)PTR_DAT_060730b0 + 0xb8) ^ 1);
}

