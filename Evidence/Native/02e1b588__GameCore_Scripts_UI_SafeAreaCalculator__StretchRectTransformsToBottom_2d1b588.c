/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$StretchRectTransformsToBottom
void _GameCore_Scripts_UI_SafeAreaCalculator__StretchRectTransformsToBottom (UnityEngine_RectTransform_array* rectTransforms, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$StretchRectTransformsToBottom
   void _GameCore_Scripts_UI_SafeAreaCalculator__StretchRectTransformsToBottom
   (UnityEngine_RectTransform_array* rectTransforms, const MethodInfo* method); */

void _GameCore_Scripts_UI_SafeAreaCalculator__StretchRectTransformsToBottom_2d1b588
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
                    /* try { // try from 02e1b590 to 02f1b5a7 has its CatchHandler @ 02e1b75c */
                    /* try { // try from 02e1b5a8 to 02f1b66f has its CatchHandler @ 02e1b270 */
  if ((bRam000000000646fbb8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071398);
    bRam000000000646fbb8 = 1;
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
                    /* try { // try from 02e1b670 to 02f1b687 has its CatchHandler @ 02e1b748 */
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_060711c8);
      }
                    /* try { // try from 02e1b690 to 02f1b693 has its CatchHandler @ 02e1b740 */
      uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomBorder_2d08338(uVar4,0);
                    /* try { // try from 02e1b698 to 02f1b69b has its CatchHandler @ 02e1b73c */
                    /* try { // try from 02e1b69c to 02f1b6ab has its CatchHandler @ 02e1b270 */
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02e1b6ac to 02f1b6bb has its CatchHandler @ 02e1b75c */
      fVar7 = (float)_GameCore_Scripts_UI_SafeAreaCalculator__get_BottomMargin_2d1b958();
                    /* try { // try from 02e1b6bc to 02f1b6cf has its CatchHandler @ 02e1b270 */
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
                    /* try { // try from 02e1b6d0 to 02f1b6df has its CatchHandler @ 02e1b748 */
  return;
}

