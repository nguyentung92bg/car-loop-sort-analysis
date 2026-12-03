/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_LevelFetchingSystem
_GameCore_Scripts_Levels_LevelFetchingSystem_o* _GameCore_Scripts_Levels_LevelSystem__get_LevelFetchingSystem (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_LevelFetchingSystem
   _GameCore_Scripts_Levels_LevelFetchingSystem_o*
   _GameCore_Scripts_Levels_LevelSystem__get_LevelFetchingSystem
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Levels_LevelSystem__get_LevelFetchingSystem_29143d8(long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam000000000646d891 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073068);
    bRam000000000646d891 = 1;
  }
  plVar1 = (long *)(param_1 + 0x38);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
                    /* try { // try from 02a1440c to 02b14447 has its CatchHandler @ 02a144d4 */
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073068);
    _GameCore_Scripts_Levels_LevelFetchingSystem___ctor_2914444();
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

