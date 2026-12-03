/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$get_TopMargin
float _GameCore_Scripts_UI_SafeAreaCalculator__get_TopMargin (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$get_TopMargin
   float _GameCore_Scripts_UI_SafeAreaCalculator__get_TopMargin (const MethodInfo* method); */

float _GameCore_Scripts_UI_SafeAreaCalculator__get_TopMargin_2d1b8f4(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06071398;
  if ((bRam000000000646fbb1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071398);
    bRam000000000646fbb1 = 1;
  }
  lVar2 = *(long *)puVar1;
                    /* try { // try from 02e1b928 to 02f1b92f has its CatchHandler @ 02e1bb0c */
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
                    /* try { // try from 02e1b94c to 02f1b953 has its CatchHandler @ 02e1bb08 */
  return (1.0 - *(float *)(*(long *)(lVar2 + 0xb8) + 0x10)) *
         *(float *)(*(long *)(lVar2 + 0xb8) + 0x14);
}

