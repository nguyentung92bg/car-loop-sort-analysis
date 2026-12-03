/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$get_GetSafeAreaMinBeautifyOffset
float _GameCore_Scripts_UI_SafeAreaCalculator__get_GetSafeAreaMinBeautifyOffset (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$get_GetSafeAreaMinBeautifyOffset
   float _GameCore_Scripts_UI_SafeAreaCalculator__get_GetSafeAreaMinBeautifyOffset (const
   MethodInfo* method); */

float _GameCore_Scripts_UI_SafeAreaCalculator__get_GetSafeAreaMinBeautifyOffset_2d1b79c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  
  puVar1 = PTR_DAT_06071398;
  if ((bRam000000000646fbaf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c40);
    FUN_028c25b8(PTR_DAT_06071398);
    bRam000000000646fbaf = 1;
  }
  puVar2 = PTR_DAT_06072c40;
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  fVar5 = *(float *)(*(long *)(lVar4 + 0xb8) + 0x1c);
  fVar6 = *(float *)(*(long *)(lVar4 + 0xb8) + 8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = UnityEngine_Display__get_main_583d230(0);
  if (lVar4 != 0) {
    iVar3 = UnityEngine_Display__get_systemHeight_583cfcc(lVar4,0);
                    /* try { // try from 02e1b840 to 02f1b8b3 has its CatchHandler @ 02e1b840
                       catch() { ... } // from try @ 02e1b840 with catch @ 02e1b840
                       catch() { ... } // from try @ 02e1ba38 with catch @ 02e1b840
                       catch() { ... } // from try @ 02e1bbc4 with catch @ 02e1b840
                       catch() { ... } // from try @ 02e1bc0c with catch @ 02e1b840
                       catch() { ... } // from try @ 02e1bc48 with catch @ 02e1b840
                       catch() { ... } // from try @ 02e1bd0c with catch @ 02e1b840 */
    return ABS(fVar5 - fVar6) * (float)iVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

