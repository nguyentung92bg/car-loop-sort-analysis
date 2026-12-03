/* IL2CPP: _GameCore.Scripts.UI.CustomElements.GridLayoutGroup$$SetCellsAlongAxis
void _GameCore_Scripts_UI_CustomElements_GridLayoutGroup__SetCellsAlongAxis (_GameCore_Scripts_UI_CustomElements_GridLayoutGroup_o* __this, int32_t axis, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.CustomElements.GridLayoutGroup$$SetCellsAlongAxis
   void _GameCore_Scripts_UI_CustomElements_GridLayoutGroup__SetCellsAlongAxis
   (_GameCore_Scripts_UI_CustomElements_GridLayoutGroup_o* __this, int32_t axis, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_CustomElements_GridLayoutGroup__SetCellsAlongAxis_28ff67c
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float afStack_90 [2];
  float afStack_88 [2];
  
                    /* try { // try from 029ff6a0 to 02aff6b7 has its CatchHandler @ 029ff7b8 */
  if ((bRam000000000646d7c1 & 1) == 0) {
                    /* try { // try from 029ff6b8 to 02aff75f has its CatchHandler @ 029ff56c */
    FUN_028c25b8(PTR_DAT_06072680);
    FUN_028c25b8(PTR_DAT_06072688);
    bRam000000000646d7c1 = 1;
  }
  puVar7 = PTR_DAT_06072688;
  puVar6 = PTR_DAT_0606f2f8;
  lVar9 = *(long *)(param_5 + 0x58);
  if (lVar9 != 0) {
    iVar3 = *(int *)(lVar9 + 0x18);
    if (param_6 == 0) {
      if (iVar3 < 1) {
        return;
      }
                    /* try { // try from 029ff760 to 02aff763 has its CatchHandler @ 029ff7b8 */
      iVar8 = 0;
      do {
                    /* try { // try from 029ff774 to 02aff787 has its CatchHandler @ 029ff7a0 */
        lVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar9,iVar8,*(undefined8 *)puVar7);
                    /* try { // try from 029ff788 to 02aff7cf has its CatchHandler @ 029ff56c */
        UnityEngine_DrivenRectTransformTracker__Add_5872934(param_5 + 0x38,param_5,lVar9,0x3f06,0);
                    /* catch() { ... } // from try @ 029ff774 with catch @ 029ff7a0 */
        if (cRam000000000646d460 == '\0') {
          FUN_028c25b8(puVar6);
          cRam000000000646d460 = '\x01';
        }
        if (lVar9 == 0) break;
                    /* catch() { ... } // from try @ 029ff6a0 with catch @ 029ff7b8
                       catch() { ... } // from try @ 029ff760 with catch @ 029ff7b8 */
        UnityEngine_RectTransform__set_anchorMin_5872bd8
                  (*(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x10),
                   *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x14),lVar9,0);
                    /* try { // try from 029ff7d0 to 02aff863 has its CatchHandler @ 029ff7d0
                       catch() { ... } // from try @ 029ff7d0 with catch @ 029ff7d0
                       catch() { ... } // from try @ 029ff87c with catch @ 029ff7d0
                       catch() { ... } // from try @ 029ff98c with catch @ 029ff7d0 */
        if (cRam000000000646d460 == '\0') {
          FUN_028c25b8(puVar6);
          cRam000000000646d460 = '\x01';
        }
        UnityEngine_RectTransform__set_anchorMax_5872cf4
                  (*(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x10),
                   *(undefined4 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x14),lVar9,0);
        UnityEngine_RectTransform__set_sizeDelta_5872f2c
                  (*(undefined4 *)(param_5 + 0x68),*(undefined4 *)(param_5 + 0x6c),lVar9,0);
        iVar8 = iVar8 + 1;
        if (iVar3 == iVar8) {
          return;
        }
        lVar9 = *(long *)(param_5 + 0x58);
      } while (lVar9 != 0);
    }
    else {
      lVar9 = UnityEngine_UI_LayoutGroup__get_rectTransform_5abe1ac(param_5,0);
      if (lVar9 != 0) {
        UnityEngine_RectTransform__get_rect_5872aac(lVar9,0);
        lVar9 = UnityEngine_UI_LayoutGroup__get_rectTransform_5abe1ac(param_5,0);
        if (lVar9 != 0) {
          UnityEngine_RectTransform__get_rect_5872aac(lVar9,0);
          if (*(int *)(param_5 + 0x78) == 2) {
            iVar8 = *(int *)(param_5 + 0x7c);
            if (iVar8 < iVar3) {
              iVar12 = 0;
              if (iVar8 != 0) {
                iVar12 = iVar3 / iVar8;
              }
              if (iVar3 != iVar12 * iVar8 && -1 < iVar3 - iVar12 * iVar8) {
                iVar12 = iVar12 + 1;
              }
            }
            else {
              iVar12 = 1;
            }
          }
          else if (*(int *)(param_5 + 0x78) == 1) {
            iVar12 = *(int *)(param_5 + 0x7c);
            if (iVar12 < iVar3) {
              iVar8 = 0;
              if (iVar12 != 0) {
                iVar8 = iVar3 / iVar12;
              }
              if (iVar3 != iVar8 * iVar12 && -1 < iVar3 - iVar8 * iVar12) {
                iVar8 = iVar8 + 1;
              }
            }
            else {
              iVar8 = 1;
            }
          }
          else {
            if (*(float *)(param_5 + 0x68) + *(float *)(param_5 + 0x70) <= 0.0) {
              iVar12 = 0x7fffffff;
            }
            else {
              if (*(long *)(param_5 + 0x20) == 0) goto LAB_029ffd0c;
                    /* try { // try from 029ff864 to 02aff87b has its CatchHandler @ 029ff990 */
              iVar8 = UnityEngine_RectOffset__get_horizontal_583c47c(*(long *)(param_5 + 0x20),0);
              fVar17 = *(float *)(param_5 + 0x70);
              fVar18 = *(float *)(param_5 + 0x68);
                    /* try { // try from 029ff87c to 02aff943 has its CatchHandler @ 029ff7d0 */
              fVar16 = fVar17 + (param_3 - (float)iVar8) + _UNK_012b5ef8;
              if (cRam000000000646d32c == '\0') {
                FUN_028c25b8(PTR_DAT_0606f378);
                cRam000000000646d32c = '\x01';
              }
              fVar16 = fVar16 / (fVar17 + fVar18);
              if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
                FUN_028c272c();
              }
              iVar12 = -0x80000000;
              if ((float)(int)fVar16 != INFINITY) {
                iVar12 = (int)fVar16;
              }
              if (iVar12 < 2) {
                iVar12 = 1;
              }
            }
            if (*(float *)(param_5 + 0x6c) + *(float *)(param_5 + 0x74) <= 0.0) {
              iVar8 = 0x7fffffff;
            }
            else {
              if (*(long *)(param_5 + 0x20) == 0) goto LAB_029ffd0c;
              iVar8 = UnityEngine_RectOffset__get_vertical_583c4b8(*(long *)(param_5 + 0x20),0);
              fVar17 = *(float *)(param_5 + 0x74);
              fVar18 = *(float *)(param_5 + 0x6c);
                    /* try { // try from 029ff944 to 02aff94f has its CatchHandler @ 029ff9a8 */
              fVar16 = fVar17 + (param_4 - (float)iVar8) + _UNK_012b5ef8;
              if (cRam000000000646d32c == '\0') {
                FUN_028c25b8(PTR_DAT_0606f378);
                cRam000000000646d32c = '\x01';
              }
              fVar16 = fVar16 / (fVar17 + fVar18);
              if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
                FUN_028c272c();
              }
                    /* try { // try from 029ff988 to 02aff98b has its CatchHandler @ 029ff990 */
                    /* try { // try from 029ff98c to 02aff9c3 has its CatchHandler @ 029ff7d0 */
                    /* catch() { ... } // from try @ 029ff864 with catch @ 029ff990
                       catch() { ... } // from try @ 029ff988 with catch @ 029ff990 */
              iVar8 = -0x80000000;
              if ((float)(int)fVar16 != INFINITY) {
                iVar8 = (int)fVar16;
              }
                    /* catch() { ... } // from try @ 029ff944 with catch @ 029ff9a8 */
              if (iVar8 < 2) {
                iVar8 = 1;
              }
            }
          }
          uVar2 = *(uint *)(param_5 + 0x60);
                    /* try { // try from 029ff9c4 to 02affb63 has its CatchHandler @ 029ff9c4
                       catch() { ... } // from try @ 029ff9c4 with catch @ 029ff9c4
                       catch() { ... } // from try @ 029ffb84 with catch @ 029ff9c4
                       catch() { ... } // from try @ 029ffc00 with catch @ 029ff9c4 */
          if (*(int *)(param_5 + 100) == 0) {
            iVar15 = iVar3;
            if (iVar12 <= iVar3) {
              iVar15 = iVar12;
            }
            if (iVar12 < 1) {
              iVar15 = 1;
            }
            if (cRam000000000646d881 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f378);
              cRam000000000646d881 = '\x01';
            }
            if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
              FUN_028c272c();
            }
            iVar14 = -0x80000000;
            if ((float)(int)((float)iVar3 / (float)iVar12) != INFINITY) {
              iVar14 = (int)((float)iVar3 / (float)iVar12);
            }
            iVar13 = iVar12;
            if (iVar8 < 1) {
              iVar14 = 1;
            }
            else if (iVar8 <= iVar14) {
              iVar14 = iVar8;
            }
          }
          else {
            iVar14 = iVar3;
            if (iVar8 <= iVar3) {
              iVar14 = iVar8;
            }
            if (iVar8 < 1) {
              iVar14 = 1;
            }
            if (cRam000000000646d881 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f378);
              cRam000000000646d881 = '\x01';
            }
            if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
              FUN_028c272c();
            }
            iVar15 = -0x80000000;
            if ((float)(int)((float)iVar3 / (float)iVar8) != INFINITY) {
              iVar15 = (int)((float)iVar3 / (float)iVar8);
            }
            iVar13 = iVar8;
            if (iVar12 < 1) {
              iVar15 = 1;
            }
            else if (iVar12 <= iVar15) {
              iVar15 = iVar12;
            }
          }
          fVar17 = *(float *)(param_5 + 0x6c);
          fVar18 = *(float *)(param_5 + 0x74);
          iVar8 = 0;
          if (iVar13 != 0) {
            iVar8 = iVar3 / iVar13;
          }
          iVar12 = iVar3 - iVar8 * iVar13;
          fVar16 = (float)UnityEngine_UI_LayoutGroup__GetStartOffset_5abe9f0
                                    (*(float *)(param_5 + 0x68) * (float)iVar15 +
                                     *(float *)(param_5 + 0x70) * (float)(iVar15 + -1),param_5,0,0);
          fVar17 = (float)UnityEngine_UI_LayoutGroup__GetStartOffset_5abe9f0
                                    (fVar17 * (float)iVar14 + fVar18 * (float)(iVar14 + -1),param_5,
                                     1,0);
          fVar18 = *(float *)(param_5 + 0x6c);
          iVar8 = iVar13;
          if (iVar12 != 0) {
            iVar8 = iVar12;
          }
          fVar19 = *(float *)(param_5 + 0x74);
                    /* try { // try from 029ffb64 to 02affb83 has its CatchHandler @ 029ffc30 */
          iVar12 = iVar8;
          if (*(int *)(param_5 + 100) != 0) {
            iVar12 = iVar15;
          }
          iVar11 = iVar8;
          if (*(int *)(param_5 + 100) != 1) {
            iVar11 = iVar14;
          }
                    /* try { // try from 029ffb84 to 02affbeb has its CatchHandler @ 029ff9c4 */
          afStack_88[0] = fVar16;
          fVar16 = (float)UnityEngine_UI_LayoutGroup__GetStartOffset_5abe9f0
                                    (*(float *)(param_5 + 0x68) * (float)iVar12 +
                                     *(float *)(param_5 + 0x70) * (float)(iVar12 + -1),param_5,0,0);
          fVar18 = (float)UnityEngine_UI_LayoutGroup__GetStartOffset_5abe9f0
                                    (fVar18 * (float)iVar11 + fVar19 * (float)(iVar11 + -1),param_5,
                                     1,0);
          puVar6 = PTR_DAT_06072688;
          afStack_90[0] = fVar16;
          if (iVar3 < 1) {
            return;
          }
                    /* try { // try from 029ffbec to 02affbff has its CatchHandler @ 029ffc18 */
          iVar12 = 0;
          while( true ) {
                    /* try { // try from 029ffc00 to 02affc47 has its CatchHandler @ 029ff9c4 */
            fVar16 = fVar17;
            pfVar5 = afStack_88;
            if (iVar3 - iVar8 <= iVar12) {
              fVar16 = fVar18;
              pfVar5 = afStack_90;
            }
            if (*(int *)(param_5 + 100) == 0) {
              iVar11 = 0;
              if (iVar13 != 0) {
                iVar11 = iVar12 / iVar13;
              }
              iVar4 = iVar12 - iVar11 * iVar13;
            }
            else {
                    /* catch() { ... } // from try @ 029ffbec with catch @ 029ffc18 */
              iVar4 = 0;
              if (iVar13 != 0) {
                iVar4 = iVar12 / iVar13;
              }
              iVar11 = iVar12 - iVar13 * iVar4;
            }
                    /* catch() { ... } // from try @ 029ffb64 with catch @ 029ffc30 */
            iVar1 = (iVar14 + -1) - iVar11;
            if ((uVar2 & 0xfffffffe) != 2) {
              iVar1 = iVar11;
            }
            if (*(long *)(param_5 + 0x58) == 0) break;
            fVar19 = *pfVar5;
                    /* try { // try from 029ffc48 to 02affdb3 has its CatchHandler @ 029ffc48
                       catch() { ... } // from try @ 029ffc48 with catch @ 029ffc48
                       catch() { ... } // from try @ 029fff68 with catch @ 029ffc48 */
            iVar11 = (iVar15 + -1) - iVar4;
            if ((int)uVar2 % 2 != 1) {
              iVar11 = iVar4;
            }
            uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                               (*(long *)(param_5 + 0x58),iVar12,*(undefined8 *)puVar6);
            UnityEngine_UI_LayoutGroup__SetChildAlongAxis_5abeb38
                      (fVar19 + (*(float *)(param_5 + 0x68) + *(float *)(param_5 + 0x70)) *
                                (float)iVar11,param_5,uVar10,0,0);
            if (*(long *)(param_5 + 0x58) == 0) break;
            iVar11 = iVar12 + 1;
            uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                               (*(long *)(param_5 + 0x58),iVar12,*(undefined8 *)puVar6);
            UnityEngine_UI_LayoutGroup__SetChildAlongAxis_5abeb38
                      (fVar16 + (*(float *)(param_5 + 0x6c) + *(float *)(param_5 + 0x74)) *
                                (float)iVar1,param_5,uVar10,1,0);
            iVar12 = iVar11;
            if (iVar3 == iVar11) {
              return;
            }
          }
        }
      }
    }
  }
LAB_029ffd0c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

