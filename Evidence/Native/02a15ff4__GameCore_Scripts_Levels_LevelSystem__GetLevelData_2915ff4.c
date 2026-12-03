/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$GetLevelData
_Project_Scripts_Data_LevelData_o* _GameCore_Scripts_Levels_LevelSystem__GetLevelData (_GameCore_Scripts_Levels_LevelSystem_o* __this, System_String_o* levelID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$GetLevelData
   _Project_Scripts_Data_LevelData_o* _GameCore_Scripts_Levels_LevelSystem__GetLevelData
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, System_String_o* levelID, const MethodInfo*
   method); */

undefined8
_GameCore_Scripts_Levels_LevelSystem__GetLevelData_2915ff4(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uStack_28;
  
  lVar1 = _GameCore_Scripts_Levels_LevelSystem__get_LevelFetchingSystem_29143d8();
  uVar2 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  if ((uVar2 & 1) != 0) {
    param_2 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520();
  }
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d8c6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073178);
    bRam000000000646d8c6 = 1;
  }
  uStack_28 = 0;
  if (*(long *)(lVar1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                    (*(long *)(lVar1 + 0x18),param_2,&uStack_28,*(undefined8 *)PTR_DAT_06073178);
  if ((uVar2 & 1) == 0) {
    uStack_28 = _GameCore_Scripts_Levels_LevelFetchingSystem__LoadLevelDataFromLocal_2918f54
                          (lVar1,param_2,1);
  }
  return uStack_28;
}

