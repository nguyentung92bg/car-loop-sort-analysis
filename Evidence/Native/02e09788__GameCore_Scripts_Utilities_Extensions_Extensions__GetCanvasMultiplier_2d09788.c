/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetCanvasMultiplier
float _GameCore_Scripts_Utilities_Extensions_Extensions__GetCanvasMultiplier (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetCanvasMultiplier
   float _GameCore_Scripts_Utilities_Extensions_Extensions__GetCanvasMultiplier (const MethodInfo*
   method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions__GetCanvasMultiplier_2d09788(void)

{
  undefined *puVar1;
  float fVar2;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb19 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb19 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar2 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetCanvasHeight_2d097e4();
  return fVar2 * 0.00048828125;
}

