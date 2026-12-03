/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Chance
bool _GameCore_Scripts_Utilities_Extensions_Extensions__Chance (float probability, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Chance
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__Chance (float probability, const
   MethodInfo* method); */

bool _GameCore_Scripts_Utilities_Extensions_Extensions__Chance_2d0d300(float param_1)

{
  float fVar1;
  
  fVar1 = (float)UnityEngine_Random__get_value_5863230(0);
  return fVar1 < param_1;
}

