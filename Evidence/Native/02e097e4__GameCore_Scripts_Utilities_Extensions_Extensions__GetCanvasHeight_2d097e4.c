/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetCanvasHeight
float _GameCore_Scripts_Utilities_Extensions_Extensions__GetCanvasHeight (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetCanvasHeight
   float _GameCore_Scripts_Utilities_Extensions_Extensions__GetCanvasHeight (const MethodInfo*
   method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions__GetCanvasHeight_2d097e4(void)

{
  undefined *puVar1;
  float fVar2;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb1b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb1b = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar2 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__MenuCameraOrthographicSizeMultiplier_2d098c8
                           ();
  return fVar2 * 2048.0;
}

