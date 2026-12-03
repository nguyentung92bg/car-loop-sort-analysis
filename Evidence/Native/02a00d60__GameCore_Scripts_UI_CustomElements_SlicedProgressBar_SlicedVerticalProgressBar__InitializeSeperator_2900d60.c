/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedVerticalProgressBar$$InitializeSeperator
void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar__InitializeSeperator (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar_o* __this, _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBarSeperator_o* seperator, UnityEngine_Sprite_o* sprite, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a002ec) */
/* WARNING: Removing unreachable block (ram,0x02a002f0) */
/* WARNING: Removing unreachable block (ram,0x02a00310) */
/* WARNING: Removing unreachable block (ram,0x02a00330) */
/* WARNING: Removing unreachable block (ram,0x02a00350) */
/* WARNING: Removing unreachable block (ram,0x02a0036c) */
/* WARNING: Removing unreachable block (ram,0x02a00388) */
/* WARNING: Removing unreachable block (ram,0x02a003a8) */
/* WARNING: Removing unreachable block (ram,0x02a003d8) */
/* WARNING: Removing unreachable block (ram,0x02a003e4) */
/* WARNING: Removing unreachable block (ram,0x02a00404) */
/* WARNING: Removing unreachable block (ram,0x02a00420) */
/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedVerticalProgressBar$$InitializeSeperator
   void 
   _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar__InitializeSeperator
   (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar_o* __this,
   _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBarSeperator_o* seperator,
   UnityEngine_Sprite_o* sprite, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedVerticalProgressBar__InitializeSeperator_2900d60
               (undefined8 param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 in_d3;
  
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_UI_Image__set_sprite_5953204(param_2,param_3,0);
  (**(code **)(*param_2 + 0x408))(param_2,*(undefined8 *)(*param_2 + 0x410));
  if (param_3 != 0) {
    UnityEngine_Sprite__get_rect_5876590(param_3,0);
    UnityEngine_Sprite__get_rect_5876590(param_3,0);
    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_2,0);
    if (lVar1 != 0) {
      UnityEngine_RectTransform__set_anchorMin_5872bd8(0,0,lVar1,0);
      lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_2,0);
      if (lVar1 != 0) {
        UnityEngine_RectTransform__set_anchorMax_5872cf4(0x3f800000,0,lVar1,0);
        lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_2,0);
        if (lVar1 != 0) {
          uVar3 = 0;
          UnityEngine_RectTransform__set_pivot_5873048(0x3f000000,0,lVar1,0);
          lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_2,0);
          if (lVar1 != 0) {
            UnityEngine_RectTransform__get_offsetMin_58731e8(lVar1,0);
            uVar4 = uVar3;
            lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_2,0);
            if (lVar1 != 0) {
              UnityEngine_RectTransform__get_offsetMax_5873330(lVar1,0);
              lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_2,0);
              if (lVar1 != 0) {
                UnityEngine_RectTransform__set_offsetMin_587323c(0,uVar3,lVar1,0);
                lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_2,0);
                if (lVar1 != 0) {
                  UnityEngine_RectTransform__set_offsetMax_58733d0(0,uVar4,lVar1,0);
                  lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_2,0);
                  lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_2,0);
                  if ((lVar2 != 0) &&
                     (uVar3 = UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar2,0), lVar1 != 0)
                     ) {
                    UnityEngine_RectTransform__set_sizeDelta_5872f2c(uVar3,in_d3,lVar1,0);
                    lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_2,0);
                    if (lVar1 != 0) {
                      UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar1,0);
                      lVar1 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_2,0);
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

