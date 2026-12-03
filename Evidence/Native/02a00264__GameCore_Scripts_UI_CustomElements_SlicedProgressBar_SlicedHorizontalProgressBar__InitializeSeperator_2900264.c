/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedHorizontalProgressBar$$InitializeSeperator
void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedHorizontalProgressBar__InitializeSeperator (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedHorizontalProgressBar_o* __this, _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBarSeperator_o* seperator, UnityEngine_Sprite_o* sprite, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a00428) */
/* WARNING: Removing unreachable block (ram,0x02a0042c) */
/* WARNING: Removing unreachable block (ram,0x02a0044c) */
/* WARNING: Removing unreachable block (ram,0x02a0046c) */
/* WARNING: Removing unreachable block (ram,0x02a0048c) */
/* WARNING: Removing unreachable block (ram,0x02a004a8) */
/* WARNING: Removing unreachable block (ram,0x02a004c4) */
/* WARNING: Removing unreachable block (ram,0x02a004e4) */
/* WARNING: Removing unreachable block (ram,0x02a00514) */
/* WARNING: Removing unreachable block (ram,0x02a00520) */
/* WARNING: Removing unreachable block (ram,0x02a00540) */
/* WARNING: Removing unreachable block (ram,0x02a0055c) */
/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedHorizontalProgressBar$$InitializeSeperator
   void 
   _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedHorizontalProgressBar__InitializeSeperator
   (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedHorizontalProgressBar_o* __this,
   _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBarSeperator_o* seperator,
   UnityEngine_Sprite_o* sprite, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedHorizontalProgressBar__InitializeSeperator_2900264
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,long *param_5,long param_6)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_UI_Image__set_sprite_5953204(param_5,param_6,0);
  (**(code **)(*param_5 + 0x408))(param_5,*(undefined8 *)(*param_5 + 0x410));
  if (param_6 != 0) {
    UnityEngine_Sprite__get_rect_5876590(param_6,0);
    UnityEngine_Sprite__get_rect_5876590(param_6,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
    if (lVar1 != 0) {
      UnityEngine_RectTransform__set_anchorMin_5872bd8(0,0,lVar1,0);
      lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
      if (lVar1 != 0) {
        UnityEngine_RectTransform__set_anchorMax_5872cf4(0,0x3f800000,lVar1,0);
        lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
        if (lVar1 != 0) {
          UnityEngine_RectTransform__set_pivot_5873048(0,0x3f000000,lVar1,0);
          lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
          if (lVar1 != 0) {
            uVar3 = UnityEngine_RectTransform__get_offsetMin_58731e8(lVar1,0);
            lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
            if (lVar1 != 0) {
              uVar4 = UnityEngine_RectTransform__get_offsetMax_5873330(lVar1,0);
              lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
              if (lVar1 != 0) {
                UnityEngine_RectTransform__set_offsetMin_587323c(uVar3,0,lVar1,0);
                lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
                if (lVar1 != 0) {
                  UnityEngine_RectTransform__set_offsetMax_58733d0(uVar4,lVar1,0);
                  lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
                  lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
                  if ((lVar2 != 0) &&
                     (UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar2,0), lVar1 != 0)) {
                    UnityEngine_RectTransform__set_sizeDelta_5872f2c(param_3,lVar1,0);
                    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
                    if (lVar1 != 0) {
                      UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar1,0);
                      lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_5,0);
                      if (lVar1 != 0) {
                        if (pcRam0000000006480d50 == (code *)0x0) {
                          pcRam0000000006480d50 = (code *)FUN_028c257c(&UNK_01286746,0);
                        }
                        (*pcRam0000000006480d50)(lVar1,&stack0xffffffffffffffe8);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

