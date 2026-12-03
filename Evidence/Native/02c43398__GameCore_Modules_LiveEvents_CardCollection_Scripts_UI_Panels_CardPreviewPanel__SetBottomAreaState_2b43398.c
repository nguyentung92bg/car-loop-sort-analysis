/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$SetBottomAreaState
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__SetBottomAreaState (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, bool show, bool withAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardPreviewPanel$$SetBottomAreaState
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__SetBottomAreaState
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel_o* __this, bool
   show, bool withAnimation, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardPreviewPanel__SetBottomAreaState_2b43398
               (long param_1,ulong param_2,ulong param_3)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  float in_s3;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  
                    /* try { // try from 02c43398 to 02d433a7 has its CatchHandler @ 02c433c0 */
                    /* try { // try from 02c433a8 to 02d433af has its CatchHandler @ 02c433b4 */
                    /* try { // try from 02c433b0 to 02d433e3 has its CatchHandler @ 02c431e8 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c433a8 with catch @ 02c433b4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c4334c with catch @ 02c433b8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c432f4 with catch @ 02c433bc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c43398 with catch @ 02c433c0
                        */
  if ((bRam000000000646ebac & 1) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c43390 with catch @ 02c433c4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c432d8 with catch @ 02c433c8
                        */
    FUN_028c25b8(PTR_DAT_0607f0c0);
    FUN_028c25b8(PTR_DAT_06070080);
                    /* try { // try from 02c433e4 to 02d433e7 has its CatchHandler @ 02c43408 */
    FUN_028c25b8(PTR_DAT_0607f0c8);
                    /* try { // try from 02c433e8 to 02d4340f has its CatchHandler @ 02c431e8 */
    FUN_028c25b8(PTR_DAT_06077358);
    bRam000000000646ebac = 1;
  }
  uVar7 = 0x3e600000;
                    /* catch() { ... } // from try @ 02c433e4 with catch @ 02c43408 */
                    /* try { // try from 02c43410 to 02d43417 has its CatchHandler @ 02c4342c */
  if ((param_3 & 1) == 0) {
    uVar7 = 0;
  }
                    /* try { // try from 02c43418 to 02d43423 has its CatchHandler @ 02c431e8 */
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x70),0,0);
  if ((param_2 & 1) == 0) {
    lVar6 = *(long *)(param_1 + 0x70);
    lVar2 = lVar6;
    if (cRam000000000646d87f == '\0') {
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d87f = '\x01';
      lVar2 = *(long *)(param_1 + 0x70);
    }
    if (lVar2 != 0) {
      fVar9 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x18);
      fVar8 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x1c);
      UnityEngine_RectTransform__get_rect_5872aac(lVar2,0);
      uVar5 = DG_Tweening_DOTweenModuleUI__DOAnchorPos_28ae168
                        (fVar9 * in_s3,fVar8 * in_s3,uVar7,lVar6,0,0);
      lVar2 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                        (uVar5,0x1a,*(undefined8 *)PTR_DAT_06077358);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar5,param_1,*(undefined8 *)PTR_DAT_0607f0c0,0);
      uVar4 = *(undefined8 *)PTR_DAT_0607f0c8;
      if ((lVar2 != 0) && (*(char *)(lVar2 + 0xe8) != '\0')) {
        *(undefined8 *)(lVar2 + 0x80) = uVar5;
        thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x80),uVar5,uVar4);
      }
      return lVar2;
    }
  }
  else {
                    /* try { // try from 02c43424 to 02d4342b has its CatchHandler @ 02c4342c */
    if (cRam000000000646d87f == '\0') {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c43410 with catch @ 02c4342c
                       catch(type#2 @ 00000000) { ... } // from try @ 02c43424 with catch @ 02c4342c
                        */
      FUN_028c25b8(PTR_DAT_0606f2f8);
      cRam000000000646d87f = '\x01';
    }
    puVar1 = PTR_DAT_0606f2f8;
    if (*(long *)(param_1 + 0x70) != 0) {
      fVar9 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x18);
      fVar8 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x1c);
      UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_1 + 0x70),0);
      if (*(long *)(param_1 + 0x70) != 0) {
        UnityEngine_RectTransform__set_anchoredPosition_5872e10
                  (fVar9 * in_s3,fVar8 * in_s3,*(long *)(param_1 + 0x70),0);
        if ((*(long *)(param_1 + 0x70) != 0) &&
           (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x70),0),
           lVar2 != 0)) {
          UnityEngine_GameObject__SetActive_5868b78(lVar2,1,0);
          uVar5 = *(undefined8 *)(param_1 + 0x70);
          if (cRam000000000646d32b == '\0') {
            FUN_028c25b8(PTR_DAT_0606f2f8);
            cRam000000000646d32b = '\x01';
          }
          lVar2 = DG_Tweening_DOTweenModuleUI__DOAnchorPos_28ae168
                            (**(undefined4 **)(*(long *)puVar1 + 0xb8),
                             (*(undefined4 **)(*(long *)puVar1 + 0xb8))[1],uVar7,uVar5,0,0);
          uVar5 = *(undefined8 *)PTR_DAT_06077358;
          if ((lVar2 != 0) && (*(char *)(lVar2 + 0xe8) != '\0')) {
            *(undefined4 *)(lVar2 + 0xb4) = 0x1b;
            uVar3 = DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(0x1b,0,uVar5);
            if ((uVar3 & 1) != 0) {
              fVar8 = -2.1474836e+09;
              if (*(float *)(lVar2 + 0xc0) != INFINITY) {
                fVar8 = (float)(int)*(float *)(lVar2 + 0xc0);
              }
              *(float *)(lVar2 + 0xc0) = fVar8;
            }
            *(undefined8 *)(lVar2 + 0xb8) = 0;
            thunk_FUN_028d9024((undefined8 *)(lVar2 + 0xb8),0);
          }
          return lVar2;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

