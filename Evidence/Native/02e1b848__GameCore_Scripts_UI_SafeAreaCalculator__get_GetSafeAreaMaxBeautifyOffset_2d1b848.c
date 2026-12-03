/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$get_GetSafeAreaMaxBeautifyOffset
float _GameCore_Scripts_UI_SafeAreaCalculator__get_GetSafeAreaMaxBeautifyOffset (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$get_GetSafeAreaMaxBeautifyOffset
   float _GameCore_Scripts_UI_SafeAreaCalculator__get_GetSafeAreaMaxBeautifyOffset (const
   MethodInfo* method); */

float _GameCore_Scripts_UI_SafeAreaCalculator__get_GetSafeAreaMaxBeautifyOffset_2d1b848(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  
  puVar1 = PTR_DAT_06071398;
  if ((bRam000000000646fbb0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c40);
    FUN_028c25b8(PTR_DAT_06071398);
    bRam000000000646fbb0 = 1;
  }
  puVar2 = PTR_DAT_06072c40;
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  fVar5 = *(float *)(*(long *)(lVar4 + 0xb8) + 0x24);
                    /* try { // try from 02e1b8b4 to 02f1b8bb has its CatchHandler @ 02e1bb10 */
  fVar6 = *(float *)(*(long *)(lVar4 + 0xb8) + 0x10);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = UnityEngine_Display__get_main_583d230(0);
  if (lVar4 != 0) {
    iVar3 = UnityEngine_Display__get_systemHeight_583cfcc(lVar4,0);
                    /* try { // try from 02e1b8ec to 02f1b90b has its CatchHandler @ 02e1bb14 */
    return ABS(fVar5 - fVar6) * (float)iVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

