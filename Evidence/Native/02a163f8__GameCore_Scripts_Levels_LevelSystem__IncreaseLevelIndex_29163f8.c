/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$IncreaseLevelIndex
void _GameCore_Scripts_Levels_LevelSystem__IncreaseLevelIndex (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$IncreaseLevelIndex
   void _GameCore_Scripts_Levels_LevelSystem__IncreaseLevelIndex
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

ulong _GameCore_Scripts_Levels_LevelSystem__IncreaseLevelIndex_29163f8(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  
  if ((bRam000000000646d8ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060728f0);
    bRam000000000646d8ae = 1;
  }
  uVar3 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0();
  if ((uVar3 & 1) == 0) {
    lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_060728f0);
    if (lVar5 != 0) {
      _GameCore_Scripts_Levels_LevelsCollection__TryToMergeGrandModeLevels_29164c8();
      uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4();
      _GameCore_Scripts_Levels_LevelSystem__set_LevelIndex_2914620(uVar4,(int)uVar4 + 1);
      uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520();
      _GameCore_Scripts_Levels_LevelSystem__set_LastCompletedUniqueLevelID_2914a48(uVar4,uVar4);
      _GameCore_Scripts_Levels_LevelSystem__SetNextLevelID_2915e68(param_1);
      _GameCore_Scripts_Levels_LevelSystem__UpdatePlayerStats_2916500(param_1);
      puVar2 = PTR_DAT_06073128;
      puVar1 = PTR_DAT_0606d8f8;
      if ((bRam000000000646d8ac & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073130);
        FUN_028c25b8(PTR_DAT_06073138);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        FUN_028c25b8(PTR_DAT_06073128);
        FUN_028c25b8(PTR_DAT_06073140);
        FUN_028c25b8(PTR_DAT_06073148);
        FUN_028c25b8(PTR_DAT_06073150);
        FUN_028c25b8(PTR_DAT_06073158);
        FUN_028c25b8(PTR_DAT_06073160);
        FUN_028c25b8(PTR_DAT_06073168);
        FUN_028c25b8(PTR_DAT_060728e0);
        bRam000000000646d8ac = 1;
      }
      uVar4 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
      if ((uVar3 & 1) != 0) {
        lVar5 = **(long **)(*(long *)puVar2 + 0xb8);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar3 = _GameCore_Scripts_Controllers_FirebaseController__get_IsFirebaseReadyToUse_2953ad0
                          (lVar5,0);
        if ((uVar3 & 1) != 0) {
          uStack_24 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4();
          uVar4 = System_Int32__ToString_4eb01e8(&uStack_24,0);
          puVar1 = PTR_DAT_06073138;
          if (*(int *)(*(long *)PTR_DAT_06073138 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_06073138);
          }
          Firebase_Analytics_FirebaseAnalytics__SetUserProperty_2ecc494
                    (*(undefined8 *)PTR_DAT_06073160,uVar4,0);
          uStack_24 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4();
          uVar4 = System_Int32__ToString_4eb01e8(&uStack_24,0);
          Firebase_Analytics_FirebaseAnalytics__SetUserProperty_2ecc494
                    (*(undefined8 *)PTR_DAT_06073168,uVar4,0);
          uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520();
          Firebase_Analytics_FirebaseAnalytics__SetUserProperty_2ecc494
                    (*(undefined8 *)PTR_DAT_06073150,uVar4,0);
          uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520();
          Firebase_Analytics_FirebaseAnalytics__SetUserProperty_2ecc494
                    (*(undefined8 *)PTR_DAT_06073158,uVar4,0);
          puVar2 = PTR_DAT_06073130;
          lVar5 = *(long *)PTR_DAT_06073130;
          if (*(int *)(lVar5 + 0xe0) == 0) {
            FUN_028c272c();
            lVar5 = *(long *)puVar2;
          }
          uVar4 = *(undefined8 *)PTR_DAT_06073148;
          if (**(long **)(lVar5 + 0xb8) == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(undefined8 *)(**(long **)(lVar5 + 0xb8) + 0xd0);
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          Firebase_Analytics_FirebaseAnalytics__SetUserProperty_2ecc494(uVar4,uVar6,0);
          uStack_24 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4();
          uVar4 = System_Int32__ToString_4eb01e8(&uStack_24,0);
          Firebase_Crashlytics_Crashlytics__SetCustomKey_2ee9848
                    (*(undefined8 *)PTR_DAT_060728e0,uVar4,0);
          uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520();
          uVar3 = Firebase_Crashlytics_Crashlytics__SetCustomKey_2ee9848
                            (*(undefined8 *)PTR_DAT_06073140,uVar4,0);
        }
      }
      return uVar3;
    }
  }
  else {
    uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4();
    _GameCore_Scripts_Levels_LevelSystem__set_LevelIndex_2914620(uVar4,(int)uVar4 + 1);
    uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520();
    _GameCore_Scripts_Levels_LevelSystem__set_LastCompletedUniqueLevelID_2914a48(uVar4,uVar4);
    _GameCore_Scripts_Levels_LevelSystem__SetNextLevelID_2915e68(param_1);
    _GameCore_Scripts_Levels_LevelSystem__UpdatePlayerStats_2916500(param_1);
    _GameCore_Scripts_Levels_LevelSystem__LogUserProperties_2915a50();
    lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_060728f0);
    if (lVar5 != 0) {
      uVar3 = _GameCore_Scripts_Levels_LevelsCollection__get_IsReadyToUnlockNewLevels_2919be4();
      if (((uVar3 & 1) == 0) ||
         (uVar3 = _GameCore_Scripts_Levels_LevelsCollection__MergeGrandModeLevels_291b968(lVar5),
         (uVar3 & 1) == 0)) {
        uVar3 = 0;
      }
      else {
        _GameCore_Scripts_Levels_LevelsCollection__SaveUniqueLevelCollection_291a690(lVar5);
        uVar3 = 1;
      }
      return uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

