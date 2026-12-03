/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetSafeAreaBottomOffset
float _GameCore_Scripts_Utilities_Extensions_Extensions__GetSafeAreaBottomOffset (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetSafeAreaBottomOffset
   float _GameCore_Scripts_Utilities_Extensions_Extensions__GetSafeAreaBottomOffset (const
   MethodInfo* method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions__GetSafeAreaBottomOffset_2d09a7c
                (undefined1 param_1 [16],float param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  float fVar4;
  
  puVar1 = PTR_DAT_06072c40;
                    /* try { // try from 02e09a8c to 02f09a97 has its CatchHandler @ 02e09af4 */
                    /* try { // try from 02e09a98 to 02f09aa3 has its CatchHandler @ 02e09af8 */
  if ((bRam000000000646fb1f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c40);
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02e09ab4 to 02f09abb has its CatchHandler @ 02e09afc */
    bRam000000000646fb1f = 1;
  }
                    /* try { // try from 02e09abc to 02f09ae7 has its CatchHandler @ 02e09904 */
  UnityEngine_Screen__get_safeArea_583d9a8(0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = UnityEngine_Display__get_main_583d230(0);
  puVar1 = PTR_DAT_060711c8;
  if (lVar3 != 0) {
                    /* try { // try from 02e09ae8 to 02f09aef has its CatchHandler @ 02e09b04 */
                    /* try { // try from 02e09af0 to 02f09b17 has its CatchHandler @ 02e09904 */
    iVar2 = UnityEngine_Display__get_systemHeight_583cfcc(lVar3,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e09a8c with catch @ 02e09af4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e09a98 with catch @ 02e09af8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e09a40 with catch @ 02e09afc
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02e09ab4 with catch @ 02e09afc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e09a20 with catch @ 02e09b00
                        */
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e09ae8 with catch @ 02e09b04
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02e09a10 with catch @ 02e09b08
                        */
      FUN_028c272c(*(long *)puVar1);
    }
    fVar4 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetCanvasHeight_2d097e4();
                    /* try { // try from 02e09b18 to 02f09b1b has its CatchHandler @ 02e09b40 */
                    /* try { // try from 02e09b1c to 02f09b47 has its CatchHandler @ 02e09904 */
    return param_2 / ((float)iVar2 / fVar4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

