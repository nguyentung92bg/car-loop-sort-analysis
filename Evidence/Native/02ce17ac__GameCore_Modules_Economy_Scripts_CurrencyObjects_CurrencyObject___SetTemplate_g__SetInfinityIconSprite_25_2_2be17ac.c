/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$<SetTemplate>g__SetInfinityIconSprite|25_2
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject___SetTemplate_g__SetInfinityIconSprite_25_2 (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject___c__DisplayClass25_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$<SetTemplate>g__SetInfinityIconSprite|25_2
   void 
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject___SetTemplate_g__SetInfinityIconSprite_25_2
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this,
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject___c__DisplayClass25_0_o* , const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject___SetTemplate_g__SetInfinityIconSprite_25_2_2be17ac
               (long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((bRam000000000646f0ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646f0ed = 1;
  }
  if (*(long *)(param_2 + 8) != 0) {
    uVar4 = *(undefined8 *)(*(long *)(param_2 + 8) + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
    lVar3 = *(long *)(param_1 + 0x40);
    if (lVar3 != 0) {
      if ((uVar1 & 1) == 0) {
        lVar3 = UnityEngine_Component__get_gameObject_58657f8(lVar3,0);
        if (lVar3 != 0) {
          uVar4 = 0;
LAB_02ce19ac:
          if (pcRam00000000064806b0 == (code *)0x0) {
            pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
          }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam00000000064806b0)(lVar3,uVar4);
          return;
        }
      }
      else {
        lVar3 = UnityEngine_UI_Graphic__get_rectTransform_595b848(lVar3,0);
        if ((((*(long *)(param_2 + 8) != 0) &&
             (lVar2 = *(long *)(*(long *)(param_2 + 8) + 0x38), lVar2 != 0)) &&
            (lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848(lVar2,0), lVar2 != 0)) &&
           (UnityEngine_RectTransform__get_anchorMin_5872b48(lVar2,0), lVar3 != 0)) {
          UnityEngine_RectTransform__set_anchorMin_5872bd8(lVar3,0);
          if (*(long *)(param_1 + 0x40) != 0) {
            lVar3 = UnityEngine_UI_Graphic__get_rectTransform_595b848(*(long *)(param_1 + 0x40),0);
            if (((*(long *)(param_2 + 8) != 0) &&
                (lVar2 = *(long *)(*(long *)(param_2 + 8) + 0x38), lVar2 != 0)) &&
               ((lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848(lVar2,0), lVar2 != 0 &&
                (UnityEngine_RectTransform__get_anchorMax_5872c64(lVar2,0), lVar3 != 0)))) {
              UnityEngine_RectTransform__set_anchorMax_5872cf4(lVar3,0);
              if (*(long *)(param_1 + 0x40) != 0) {
                lVar3 = UnityEngine_UI_Graphic__get_rectTransform_595b848
                                  (*(long *)(param_1 + 0x40),0);
                if (((*(long *)(param_2 + 8) != 0) &&
                    (lVar2 = *(long *)(*(long *)(param_2 + 8) + 0x38), lVar2 != 0)) &&
                   ((lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848(lVar2,0), lVar2 != 0
                    && (UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar2,0), lVar3 != 0
                       )))) {
                  UnityEngine_RectTransform__set_anchoredPosition_5872e10(lVar3,0);
                  if (*(long *)(param_1 + 0x40) != 0) {
                    lVar3 = UnityEngine_UI_Graphic__get_rectTransform_595b848
                                      (*(long *)(param_1 + 0x40),0);
                    if ((((*(long *)(param_2 + 8) != 0) &&
                         (lVar2 = *(long *)(*(long *)(param_2 + 8) + 0x38), lVar2 != 0)) &&
                        (lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848(lVar2,0),
                        lVar2 != 0)) &&
                       (UnityEngine_Transform__get_localScale_58742e8(lVar2,0), lVar3 != 0)) {
                      UnityEngine_Transform__set_localScale_5874388(lVar3,0);
                      if (*(long *)(param_1 + 0x40) != 0) {
                        lVar3 = UnityEngine_UI_Graphic__get_rectTransform_595b848
                                          (*(long *)(param_1 + 0x40),0);
                        if (((*(long *)(param_2 + 8) != 0) &&
                            (lVar2 = *(long *)(*(long *)(param_2 + 8) + 0x38), lVar2 != 0)) &&
                           ((lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848(lVar2,0),
                            lVar2 != 0 &&
                            (UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar2,0), lVar3 != 0))
                           )) {
                          UnityEngine_RectTransform__set_sizeDelta_5872f2c(lVar3,0);
                          if ((*(long *)(param_1 + 0x40) != 0) &&
                             (lVar3 = UnityEngine_Component__get_gameObject_58657f8
                                                (*(long *)(param_1 + 0x40),0), lVar3 != 0)) {
                            uVar4 = 1;
                            goto LAB_02ce19ac;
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

