/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetWorldWidth
float _GameCore_Scripts_Utilities_Extensions_Extensions__GetWorldWidth (UnityEngine_RectTransform_o* rectTransform, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetWorldWidth
   float _GameCore_Scripts_Utilities_Extensions_Extensions__GetWorldWidth
   (UnityEngine_RectTransform_o* rectTransform, const MethodInfo* method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions__GetWorldWidth_2d121f4(undefined8 param_1)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb5e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb5e = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar2 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetRightPosition_2d12144
                           (param_1);
  fVar3 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetLeftPosition_2d12098(param_1)
  ;
  return fVar2 - fVar3;
}

