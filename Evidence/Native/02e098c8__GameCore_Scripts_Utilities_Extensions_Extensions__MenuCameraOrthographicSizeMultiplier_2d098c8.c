/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$MenuCameraOrthographicSizeMultiplier
float _GameCore_Scripts_Utilities_Extensions_Extensions__MenuCameraOrthographicSizeMultiplier (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$MenuCameraOrthographicSizeMultiplier
   float _GameCore_Scripts_Utilities_Extensions_Extensions__MenuCameraOrthographicSizeMultiplier
   (const MethodInfo* method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions__MenuCameraOrthographicSizeMultiplier_2d098c8
                (void)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb1c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb1c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02e09904 to 02f09a0f has its CatchHandler @ 02e09904
                       catch() { ... } // from try @ 02e09904 with catch @ 02e09904
                       catch() { ... } // from try @ 02e09abc with catch @ 02e09904
                       catch() { ... } // from try @ 02e09af0 with catch @ 02e09904
                       catch() { ... } // from try @ 02e09b1c with catch @ 02e09904
                       catch() { ... } // from try @ 02e09b50 with catch @ 02e09904 */
    FUN_028c272c();
  }
  fVar2 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__ScreenRatio_2d09840();
  fVar3 = 1.0;
  if (fVar2 < 0.5625) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(0x3f800000);
    }
    fVar3 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__ScreenRatio_2d09840();
    fVar3 = 0.5625 / fVar3;
  }
  return fVar3;
}

