/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$StretchRectTransformsToTop
void _GameCore_Scripts_UI_SafeAreaCalculator__StretchRectTransformsToTop (UnityEngine_RectTransform_array* rectTransforms, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$StretchRectTransformsToTop
   void _GameCore_Scripts_UI_SafeAreaCalculator__StretchRectTransformsToTop
   (UnityEngine_RectTransform_array* rectTransforms, const MethodInfo* method); */

void _GameCore_Scripts_UI_SafeAreaCalculator__StretchRectTransformsToTop_2d1b434
               (undefined1 param_1 [16],undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  
  puVar2 = PTR_DAT_06071398;
  if ((bRam000000000646fbb7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02e1b470 to 02f1b517 has its CatchHandler @ 02e1b270 */
    FUN_028c25b8(PTR_DAT_06071398);
    bRam000000000646fbb7 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e750 == '\0') {
    FUN_028c25b8(PTR_DAT_06071398);
    cRam000000000646e750 = '\x01';
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  puVar1 = PTR_DAT_0606d8f8;
  if (**(char **)(lVar3 + 0xb8) != '\0') {
    uVar4 = UnityEngine_Camera__get_main_5833284(0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
    if ((uVar5 & 1) != 0) {
      uVar4 = UnityEngine_Camera__get_main_5833284(0);
                    /* try { // try from 02e1b518 to 02f1b51f has its CatchHandler @ 02e1b554 */
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    /* try { // try from 02e1b530 to 02f1b53b has its CatchHandler @ 02e1b550 */
        FUN_028c272c(*(long *)PTR_DAT_060711c8);
      }
                    /* try { // try from 02e1b53c to 02f1b58f has its CatchHandler @ 02e1b270 */
      uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetTopBorder_2d082e8(uVar4,0);
                    /* catch() { ... } // from try @ 02e1b530 with catch @ 02e1b550 */
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02e1b518 with catch @ 02e1b554 */
        FUN_028c272c();
      }
                    /* catch() { ... } // from try @ 02e1b2e4 with catch @ 02e1b558 */
      fVar7 = (float)_GameCore_Scripts_UI_SafeAreaCalculator__get_TopMargin_2d1b8f4();
                    /* catch() { ... } // from try @ 02e1b2ec with catch @ 02e1b55c */
                    /* catch() { ... } // from try @ 02e1b2c4 with catch @ 02e1b560 */
                    /* catch() { ... } // from try @ 02e1b3e8 with catch @ 02e1b564 */
                    /* catch() { ... } // from try @ 02e1b30c with catch @ 02e1b56c */
      if ((bRam000000000646fbb9 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606f308);
        bRam000000000646fbb9 = 1;
      }
      puVar2 = PTR_DAT_0606f308;
      if ((param_3 != 0) && (0 < (int)*(ulong *)(param_3 + 0x18))) {
        uVar5 = 0;
        uVar6 = *(ulong *)(param_3 + 0x18) & 0xffffffff;
        do {
          if (uVar6 <= uVar5) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          lVar3 = *(long *)(param_3 + 0x20 + uVar5 * 8);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar8 = param_2;
          uVar6 = UnityEngine_RectTransformUtility__RectangleContainsScreenPoint_5aafe48
                            (uVar4,param_2,lVar3,0);
          fVar9 = (float)uVar8;
          if ((uVar6 & 1) == 0) {
            if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar8 = UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar3,0);
            UnityEngine_RectTransform__set_sizeDelta_5872f2c(uVar8,fVar9 + fVar7,lVar3,0);
          }
          uVar6 = (ulong)*(uint *)(param_3 + 0x18);
          uVar5 = uVar5 + 1;
        } while ((long)uVar5 < (long)(int)*(uint *)(param_3 + 0x18));
      }
      return;
    }
  }
  return;
}

