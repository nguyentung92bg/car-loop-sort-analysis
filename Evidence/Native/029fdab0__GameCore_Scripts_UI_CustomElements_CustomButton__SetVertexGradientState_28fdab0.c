/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$SetVertexGradientState
void _GameCore_Scripts_UI_CustomElements_CustomButton__SetVertexGradientState (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, bool isInteractable, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$SetVertexGradientState
   void _GameCore_Scripts_UI_CustomElements_CustomButton__SetVertexGradientState
   (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, bool isInteractable, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_CustomButton__SetVertexGradientState_28fdab0
               (long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)(param_1 + 0x150);
  if ((lVar3 != 0) && (uVar1 = *(uint *)(lVar3 + 0x18), 0 < (int)uVar1)) {
    lVar4 = 0;
    do {
      if (uVar1 <= (uint)lVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
                    /* try { // try from 029fdae4 to 02afdb5f has its CatchHandler @ 029fdd60 */
      lVar2 = *(long *)(lVar3 + 0x20 + lVar4 * 8);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      TMPro_TMP_Text__set_enableVertexGradient_577e5dc(lVar2,param_2 & 1,0);
      uVar1 = *(uint *)(lVar3 + 0x18);
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < (int)uVar1);
  }
  return;
}

