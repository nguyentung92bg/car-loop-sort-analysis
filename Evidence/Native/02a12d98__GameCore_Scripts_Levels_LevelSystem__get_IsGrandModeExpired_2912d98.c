/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_IsGrandModeExpired
bool _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeExpired (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$get_IsGrandModeExpired
   bool _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeExpired
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

uint _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeExpired_2912d98(undefined8 param_1)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10();
  if ((uVar2 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0();
    if ((uVar2 & 1) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = _GameCore_Scripts_Levels_LevelSystem__AreAllUniqueLevelsPlayed_2912b3c(param_1);
      uVar1 = uVar1 ^ 1;
    }
  }
  return uVar1 & 1;
}

