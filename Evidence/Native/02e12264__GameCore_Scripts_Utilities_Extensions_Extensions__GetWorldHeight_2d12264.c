/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetWorldHeight
float _GameCore_Scripts_Utilities_Extensions_Extensions__GetWorldHeight (UnityEngine_RectTransform_o* rectTransform, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetWorldHeight
   float _GameCore_Scripts_Utilities_Extensions_Extensions__GetWorldHeight
   (UnityEngine_RectTransform_o* rectTransform, const MethodInfo* method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions__GetWorldHeight_2d12264
                (undefined1 param_1 [16],float param_2,undefined8 param_3)

{
  undefined *puVar1;
  float fVar2;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb5f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb5f = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__GetTopPosition_2d11f3c(param_3);
  fVar2 = param_2;
  _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomPosition_2d11e90(param_3);
  return param_2 - fVar2;
}

