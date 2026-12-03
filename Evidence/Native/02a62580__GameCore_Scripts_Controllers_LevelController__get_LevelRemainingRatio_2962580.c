/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$get_LevelRemainingRatio
float _GameCore_Scripts_Controllers_LevelController__get_LevelRemainingRatio (_GameCore_Scripts_Controllers_LevelController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$get_LevelRemainingRatio
   float _GameCore_Scripts_Controllers_LevelController__get_LevelRemainingRatio
   (_GameCore_Scripts_Controllers_LevelController_o* __this, const MethodInfo* method); */

float _GameCore_Scripts_Controllers_LevelController__get_LevelRemainingRatio_2962580(void)

{
  float fVar1;
  
  fVar1 = (float)_GameCore_Scripts_Controllers_LevelController__get_LevelCompleteRatio_29623dc();
  return 1.0 - fVar1;
}

