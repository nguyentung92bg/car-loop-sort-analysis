/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$TryToMergeGrandModeLevels
bool _GameCore_Scripts_Levels_LevelsCollection__TryToMergeGrandModeLevels (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$TryToMergeGrandModeLevels
   bool _GameCore_Scripts_Levels_LevelsCollection__TryToMergeGrandModeLevels
   (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Levels_LevelsCollection__TryToMergeGrandModeLevels_29164c8(undefined8 param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = _GameCore_Scripts_Levels_LevelsCollection__get_IsReadyToUnlockNewLevels_2919be4();
  if (((uVar1 & 1) == 0) ||
     (uVar1 = _GameCore_Scripts_Levels_LevelsCollection__MergeGrandModeLevels_291b968(param_1),
     (uVar1 & 1) == 0)) {
    uVar2 = 0;
  }
  else {
    _GameCore_Scripts_Levels_LevelsCollection__SaveUniqueLevelCollection_291a690(param_1);
    uVar2 = 1;
  }
  return uVar2;
}

