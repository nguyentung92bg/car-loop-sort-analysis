/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$get_BottomMargin
float _GameCore_Scripts_UI_SafeAreaCalculator__get_BottomMargin (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$get_BottomMargin
   float _GameCore_Scripts_UI_SafeAreaCalculator__get_BottomMargin (const MethodInfo* method); */

float _GameCore_Scripts_UI_SafeAreaCalculator__get_BottomMargin_2d1b958(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06071398;
                    /* try { // try from 02e1b964 to 02f1b96f has its CatchHandler @ 02e1bb04 */
  if ((bRam000000000646fbb2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071398);
    bRam000000000646fbb2 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(float *)(*(long *)(lVar2 + 0xb8) + 8) * *(float *)(*(long *)(lVar2 + 0xb8) + 0x14);
}

