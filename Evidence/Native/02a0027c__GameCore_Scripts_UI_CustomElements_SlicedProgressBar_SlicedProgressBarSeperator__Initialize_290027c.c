/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedProgressBarSeperator$$Initialize
void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBarSeperator__Initialize (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBarSeperator_o* __this, bool horizontal, UnityEngine_Sprite_o* sprite, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedProgressBarSeperator$$Initialize
   void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBarSeperator__Initialize
   (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBarSeperator_o* __this, bool
   horizontal, UnityEngine_Sprite_o* sprite, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBarSeperator__Initialize_290027c
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,long *param_5,ulong param_6,long param_7)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  UnityEngine_UI_Image__set_sprite_5953204(param_5,param_7,0);
  (**(code **)(*param_5 + 0x408))(param_5,*(undefined8 *)(*param_5 + 0x410));
  if (param_7 == 0) goto LAB_02a00580;
  UnityEngine_Sprite__get_rect_5876590(param_7,0);
  UnityEngine_Sprite__get_rect_5876590(param_7,0);
  lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
  if ((param_6 & 1) == 0) {
    if (lVar1 == 0) goto LAB_02a00580;
    UnityEngine_RectTransform__set_anchorMin_5872bd8(0,0,lVar1,0);
                    /* try { // try from 02a00444 to 02b00457 has its CatchHandler @ 02a00470 */
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    if (lVar1 == 0) goto LAB_02a00580;
                    /* try { // try from 02a00458 to 02b0049f has its CatchHandler @ 02a00220 */
    UnityEngine_RectTransform__set_anchorMax_5872cf4(0x3f800000,0,lVar1,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    if (lVar1 == 0) goto LAB_02a00580;
                    /* catch() { ... } // from try @ 02a00444 with catch @ 02a00470 */
    uVar3 = 0;
    UnityEngine_RectTransform__set_pivot_5873048(0x3f000000,0,lVar1,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
                    /* catch() { ... } // from try @ 02a003bc with catch @ 02a00488 */
    if (lVar1 == 0) goto LAB_02a00580;
    UnityEngine_RectTransform__get_offsetMin_58731e8(lVar1,0);
    uVar4 = uVar3;
                    /* try { // try from 02a004a0 to 02b0064f has its CatchHandler @ 02a004a0
                       catch() { ... } // from try @ 02a004a0 with catch @ 02a004a0
                       catch() { ... } // from try @ 02a00670 with catch @ 02a004a0
                       catch() { ... } // from try @ 02a006ec with catch @ 02a004a0 */
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    if (lVar1 == 0) goto LAB_02a00580;
    UnityEngine_RectTransform__get_offsetMax_5873330(lVar1,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    if (lVar1 == 0) goto LAB_02a00580;
    UnityEngine_RectTransform__set_offsetMin_587323c(0,uVar3,lVar1,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    if (lVar1 == 0) goto LAB_02a00580;
    UnityEngine_RectTransform__set_offsetMax_58733d0(0,uVar4,lVar1,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    if ((lVar2 == 0) ||
       (uVar3 = UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar2,0), lVar1 == 0))
    goto LAB_02a00580;
    UnityEngine_RectTransform__set_sizeDelta_5872f2c(uVar3,param_4,lVar1,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    if (lVar1 == 0) goto LAB_02a00580;
    UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar1,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
  }
  else {
    if (lVar1 == 0) goto LAB_02a00580;
    UnityEngine_RectTransform__set_anchorMin_5872bd8(0,0,lVar1,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    if (lVar1 == 0) goto LAB_02a00580;
    UnityEngine_RectTransform__set_anchorMax_5872cf4(0,0x3f800000,lVar1,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    if (lVar1 == 0) goto LAB_02a00580;
    UnityEngine_RectTransform__set_pivot_5873048(0,0x3f000000,lVar1,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    if (lVar1 == 0) goto LAB_02a00580;
    uVar3 = UnityEngine_RectTransform__get_offsetMin_58731e8(lVar1,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    if (lVar1 == 0) goto LAB_02a00580;
    uVar4 = UnityEngine_RectTransform__get_offsetMax_5873330(lVar1,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    if (lVar1 == 0) goto LAB_02a00580;
    UnityEngine_RectTransform__set_offsetMin_587323c(uVar3,0,lVar1,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    if (lVar1 == 0) goto LAB_02a00580;
    UnityEngine_RectTransform__set_offsetMax_58733d0(uVar4,lVar1,0);
                    /* try { // try from 02a003bc to 02b003db has its CatchHandler @ 02a00488 */
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
                    /* try { // try from 02a003dc to 02b00443 has its CatchHandler @ 02a00220 */
    if ((lVar2 == 0) || (UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar2,0), lVar1 == 0))
    goto LAB_02a00580;
    UnityEngine_RectTransform__set_sizeDelta_5872f2c(param_3,lVar1,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    if (lVar1 == 0) goto LAB_02a00580;
    UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar1,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
  }
  if (lVar1 != 0) {
    if (pcRam0000000006480d50 == (code *)0x0) {
      pcRam0000000006480d50 = (code *)FUN_028c257c(&UNK_01286746,0);
    }
    (*pcRam0000000006480d50)(lVar1,&stack0xffffffffffffffe8);
    return;
  }
LAB_02a00580:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

