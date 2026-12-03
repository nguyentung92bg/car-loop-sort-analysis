/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetKeyboardHeightRatio
float _GameCore_Scripts_Utilities_Extensions_Extensions__GetKeyboardHeightRatio (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetKeyboardHeightRatio
   float _GameCore_Scripts_Utilities_Extensions_Extensions__GetKeyboardHeightRatio (const
   MethodInfo* method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions__GetKeyboardHeightRatio_2d0a0c0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fb24 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c40);
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb24 = 1;
  }
  puVar2 = PTR_DAT_06072c40;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetKeyboardHeight_2d0a174();
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02e0a128 to 02f0a12f has its CatchHandler @ 02e0a1c0 */
    FUN_028c272c(*(long *)puVar2);
  }
  lVar5 = UnityEngine_Display__get_main_583d230(0);
  if (lVar5 != 0) {
                    /* try { // try from 02e0a140 to 02f0a14b has its CatchHandler @ 02e0a1bc */
    iVar4 = UnityEngine_Display__get_systemHeight_583cfcc(lVar5,0);
                    /* try { // try from 02e0a150 to 02f0a15b has its CatchHandler @ 02e0a1b0 */
    fVar6 = (float)iVar3 / (float)iVar4;
    fVar7 = fVar6;
    if (1.0 < fVar6) {
      fVar7 = 1.0;
    }
                    /* try { // try from 02e0a15c to 02f0a167 has its CatchHandler @ 02e0a1b4 */
    if (fVar6 < 0.0) {
      fVar7 = 0.0;
    }
                    /* try { // try from 02e0a168 to 02f0a1a7 has its CatchHandler @ 02e0a058 */
    return fVar7;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

