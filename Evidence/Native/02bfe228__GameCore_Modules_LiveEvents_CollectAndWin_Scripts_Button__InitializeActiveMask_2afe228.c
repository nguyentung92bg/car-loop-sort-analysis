/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$InitializeActiveMask
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__InitializeActiveMask (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$InitializeActiveMask
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__InitializeActiveMask
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__InitializeActiveMask_2afe228
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],long param_4
               )

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  
  uVar9 = param_3._4_4_;
  fVar8 = param_3._0_4_;
  if ((bRam000000000646e93e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f1b0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646e93e = 1;
  }
  if ((*(long *)(param_4 + 0xf0) != 0) &&
     (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_4 + 0xf0),0),
     puVar1 = PTR_DAT_060711c8, lVar2 != 0)) {
    UnityEngine_GameObject__SetActive_5868b78(lVar2,1,0);
    uVar6 = *(undefined8 *)(param_4 + 0xf0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d08554(0,uVar6,0);
    if ((((*(long *)(param_4 + 0xf0) != 0) &&
         (lVar2 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_4 + 0xf0),0),
         lVar2 != 0)) && (lVar2 = UnityEngine_Transform__get_root_58754ac(lVar2,0), lVar2 != 0)) &&
       (lVar2 = UnityEngine_Component__GetComponent_object__3103db0
                          (lVar2,*(undefined8 *)PTR_DAT_0606f1b0), lVar2 != 0)) {
      plVar3 = (long *)UnityEngine_Component__get_transform_58657bc(lVar2,0);
      if (plVar3 != (long *)0x0) {
        if (*plVar3 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar3);
        }
      }
      if (*(long *)(param_4 + 0xf0) != 0) {
        lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848(*(long *)(param_4 + 0xf0),0);
        if (*(long *)(param_4 + 0xf0) != 0) {
          lVar4 = UnityEngine_UI_Graphic__get_rectTransform_595b848(*(long *)(param_4 + 0xf0),0);
          if (((*(long *)(param_4 + 0xf0) != 0) &&
              (lVar5 = UnityEngine_UI_Graphic__get_rectTransform_595b848
                                 (*(long *)(param_4 + 0xf0),0), lVar5 != 0)) &&
             ((UnityEngine_RectTransform__set_pivot_5873048(0x3f000000,0x3f000000,lVar5,0),
              lVar4 != 0 &&
              (UnityEngine_RectTransform__set_anchorMax_5872cf4(0x3f000000,0x3f000000,lVar4,0),
              lVar2 != 0)))) {
            UnityEngine_RectTransform__set_anchorMin_5872bd8(0x3f000000,0x3f000000,lVar2,0);
            if (((*(long *)(param_4 + 0xf0) != 0) &&
                (lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848
                                   (*(long *)(param_4 + 0xf0),0), plVar3 != (long *)0x0)) &&
               (UnityEngine_RectTransform__get_rect_5872aac(plVar3,0), lVar2 != 0)) {
              UnityEngine_RectTransform__set_sizeDelta_5872f2c(CONCAT44(uVar9,fVar8),lVar2,0);
              if (*(long *)(param_4 + 0xf0) != 0) {
                lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848
                                  (*(long *)(param_4 + 0xf0),0);
                fVar7 = (float)UnityEngine_RectTransform__get_rect_5872aac(plVar3,0);
                UnityEngine_Transform__TransformPoint_5875334(fVar7 + fVar8 * 0.5,plVar3,0);
                if (lVar2 != 0) {
                  if (pcRam0000000006480e00 == (code *)0x0) {
                    pcRam0000000006480e00 = (code *)FUN_028c257c(&UNK_012939a6,0);
                  }
                  (*pcRam0000000006480e00)(lVar2,&stack0xffffffffffffffd0);
                  return;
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

