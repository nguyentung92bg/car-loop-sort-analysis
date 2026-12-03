/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$StretchRectTransforms
void _GameCore_Scripts_UI_SafeAreaCalculator__StretchRectTransforms (float delta, UnityEngine_Vector2_o border, UnityEngine_RectTransform_array* rectTransforms, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$StretchRectTransforms
   void _GameCore_Scripts_UI_SafeAreaCalculator__StretchRectTransforms (float delta,
   UnityEngine_Vector2_o border, UnityEngine_RectTransform_array* rectTransforms, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_SafeAreaCalculator__StretchRectTransforms_2d1bcd4
               (float param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  float fVar6;
  
                    /* try { // try from 02e1bcf4 to 02f1bd03 has its CatchHandler @ 02e1bd04 */
  if ((bRam000000000646fbb9 & 1) == 0) {
                    /* catch() { ... } // from try @ 02e1bc30 with catch @ 02e1bd04
                       catch() { ... } // from try @ 02e1bcf4 with catch @ 02e1bd04 */
                    /* try { // try from 02e1bd08 to 02f1bd0b has its CatchHandler @ 02e1bd14 */
                    /* try { // try from 02e1bd0c to 02f1bd17 has its CatchHandler @ 02e1b840 */
    FUN_028c25b8(PTR_DAT_0606f308);
                    /* catch() { ... } // from try @ 02e1bc08 with catch @ 02e1bd14
                       catch() { ... } // from try @ 02e1bd08 with catch @ 02e1bd14 */
    bRam000000000646fbb9 = 1;
  }
  puVar1 = PTR_DAT_0606f308;
  if ((param_4 != 0) && (0 < (int)*(ulong *)(param_4 + 0x18))) {
    uVar4 = 0;
    uVar2 = *(ulong *)(param_4 + 0x18) & 0xffffffff;
    do {
      if (uVar2 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      lVar3 = *(long *)(param_4 + 0x20 + uVar4 * 8);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = param_3;
      uVar2 = UnityEngine_RectTransformUtility__RectangleContainsScreenPoint_5aafe48
                        (param_2,param_3,lVar3,0);
      fVar6 = (float)uVar5;
      if ((uVar2 & 1) == 0) {
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar5 = UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar3,0);
        UnityEngine_RectTransform__set_sizeDelta_5872f2c(uVar5,fVar6 + param_1,lVar3,0);
      }
      uVar2 = (ulong)*(uint *)(param_4 + 0x18);
      uVar4 = uVar4 + 1;
    } while ((long)uVar4 < (long)(int)*(uint *)(param_4 + 0x18));
  }
  return;
}

