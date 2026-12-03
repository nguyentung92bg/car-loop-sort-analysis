/* IL2CPP: _GameCore.Scripts.GameManager$$InitializeLevelSystem
void _GameCore_Scripts_GameManager__InitializeLevelSystem (_GameCore_Scripts_GameManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.GameManager$$InitializeLevelSystem
   void _GameCore_Scripts_GameManager__InitializeLevelSystem (_GameCore_Scripts_GameManager_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_GameManager__InitializeLevelSystem_2cff40c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_060710f8;
  if ((bRam000000000646faa7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646faa7 = 1;
  }
  puVar2 = PTR_DAT_060728f0;
  lVar5 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar5 != 0) {
    if ((bRam000000000646d8a9 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060728f0,0);
      FUN_028c25b8(PTR_DAT_060730f0);
      bRam000000000646d8a9 = 1;
    }
    lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar2);
    puVar1 = PTR_DAT_060730f0;
    if (lVar4 != 0) {
      _GameCore_Scripts_Levels_LevelsCollection__Initialize_29151cc();
      _GameCore_Scripts_Levels_LevelSystem__RepairCorruptedGrandModeState_29139cc(lVar5);
      _GameCore_Scripts_Levels_LevelSystem__ValidateLevelIndex_2915500(lVar5,1);
      uVar3 = UnityEngine_PlayerPrefs__GetInt_586283c(*(undefined8 *)puVar1,0);
      *(undefined4 *)(lVar5 + 0x4c) = uVar3;
      _GameCore_Scripts_Levels_LevelSystem__UpdateLevelCollectionsAsync_2915910(lVar5);
      lVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelFetchingSystem_29143d8(lVar5);
      if (lVar4 != 0) {
        _GameCore_Scripts_Levels_LevelFetchingSystem__Initialize_29159b0();
        _GameCore_Scripts_Levels_LevelSystem__LogUserProperties_2915a50();
        *(undefined1 *)(lVar5 + 0x30) = 1;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

