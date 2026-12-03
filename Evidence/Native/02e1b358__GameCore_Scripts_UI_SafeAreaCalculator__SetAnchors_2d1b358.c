/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$SetAnchors
void _GameCore_Scripts_UI_SafeAreaCalculator__SetAnchors (UnityEngine_RectTransform_o* rectTransform, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SafeAreaCalculator$$SetAnchors
   void _GameCore_Scripts_UI_SafeAreaCalculator__SetAnchors (UnityEngine_RectTransform_o*
   rectTransform, const MethodInfo* method); */

void _GameCore_Scripts_UI_SafeAreaCalculator__SetAnchors_2d1b358(long param_1)

{
  undefined *puVar1;
  long lVar2;
  char *pcVar3;
  
  puVar1 = PTR_DAT_06071398;
  if ((bRam000000000646fbb6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071398);
    bRam000000000646fbb6 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e750 == '\0') {
    FUN_028c25b8(PTR_DAT_06071398);
    cRam000000000646e750 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  pcVar3 = *(char **)(lVar2 + 0xb8);
  if (*pcVar3 != '\0') {
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
                    /* try { // try from 02e1b3e8 to 02f1b46f has its CatchHandler @ 02e1b564 */
      pcVar3 = *(char **)(*(long *)puVar1 + 0xb8);
    }
    if (param_1 != 0) {
      UnityEngine_RectTransform__set_anchorMin_5872bd8
                (*(undefined4 *)(pcVar3 + 4),*(undefined4 *)(pcVar3 + 8),param_1,0);
      if (pcRam0000000006480d40 == (code *)0x0) {
        pcRam0000000006480d40 = (code *)FUN_028c257c(&UNK_01295466,0);
      }
      (*pcRam0000000006480d40)(param_1,&stack0xffffffffffffffe8);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

