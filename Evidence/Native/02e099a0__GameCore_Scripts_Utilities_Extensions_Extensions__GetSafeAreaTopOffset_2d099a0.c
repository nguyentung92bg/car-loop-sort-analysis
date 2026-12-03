/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetSafeAreaTopOffset
float _GameCore_Scripts_Utilities_Extensions_Extensions__GetSafeAreaTopOffset (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetSafeAreaTopOffset
   float _GameCore_Scripts_Utilities_Extensions_Extensions__GetSafeAreaTopOffset (const MethodInfo*
   method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions__GetSafeAreaTopOffset_2d099a0
                (undefined1 param_1 [16],float param_2,undefined1 param_3 [16],float param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  
  puVar1 = PTR_DAT_06072c40;
  if ((bRam000000000646fb1e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c40);
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb1e = 1;
  }
  UnityEngine_Screen__get_safeArea_583d9a8(0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = UnityEngine_Display__get_main_583d230(0);
  if (lVar4 != 0) {
                    /* try { // try from 02e09a10 to 02f09a17 has its CatchHandler @ 02e09b08 */
    iVar2 = UnityEngine_Display__get_systemHeight_583cfcc(lVar4,0);
    lVar4 = UnityEngine_Display__get_main_583d230(0);
    puVar1 = PTR_DAT_060711c8;
                    /* try { // try from 02e09a20 to 02f09a2f has its CatchHandler @ 02e09b00 */
    if (lVar4 != 0) {
      iVar3 = UnityEngine_Display__get_systemHeight_583cfcc(lVar4,0);
                    /* try { // try from 02e09a40 to 02f09a47 has its CatchHandler @ 02e09afc */
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      fVar5 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetCanvasHeight_2d097e4();
      return ABS((param_4 + param_2) - (float)iVar2) / ((float)iVar3 / fVar5);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

