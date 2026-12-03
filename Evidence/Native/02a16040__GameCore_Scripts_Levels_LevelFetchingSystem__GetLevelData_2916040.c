/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$GetLevelData
_Project_Scripts_Data_LevelData_o* _GameCore_Scripts_Levels_LevelFetchingSystem__GetLevelData (_GameCore_Scripts_Levels_LevelFetchingSystem_o* __this, System_String_o* levelID, bool cacheLevelData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$GetLevelData
   _Project_Scripts_Data_LevelData_o* _GameCore_Scripts_Levels_LevelFetchingSystem__GetLevelData
   (_GameCore_Scripts_Levels_LevelFetchingSystem_o* __this, System_String_o* levelID, bool
   cacheLevelData, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Levels_LevelFetchingSystem__GetLevelData_2916040
          (long param_1,undefined8 param_2,uint param_3)

{
  ulong uVar1;
  undefined8 uStack_28;
  
  if ((bRam000000000646d8c6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073178);
    bRam000000000646d8c6 = 1;
  }
  uStack_28 = 0;
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                    (*(long *)(param_1 + 0x18),param_2,&uStack_28,*(undefined8 *)PTR_DAT_06073178);
  if ((uVar1 & 1) == 0) {
    uStack_28 = _GameCore_Scripts_Levels_LevelFetchingSystem__LoadLevelDataFromLocal_2918f54
                          (param_1,param_2,param_3 & 1);
  }
  return uStack_28;
}

