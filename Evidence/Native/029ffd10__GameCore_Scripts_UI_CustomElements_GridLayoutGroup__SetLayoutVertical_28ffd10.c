/* IL2CPP: _GameCore.Scripts.UI.CustomElements.GridLayoutGroup$$SetLayoutVertical
void _GameCore_Scripts_UI_CustomElements_GridLayoutGroup__SetLayoutVertical (_GameCore_Scripts_UI_CustomElements_GridLayoutGroup_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029ff74c) */
/* WARNING: Removing unreachable block (ram,0x029ff754) */
/* WARNING: Removing unreachable block (ram,0x029ff774) */
/* WARNING: Removing unreachable block (ram,0x029ff7a4) */
/* WARNING: Removing unreachable block (ram,0x029ff7b0) */
/* WARNING: Removing unreachable block (ram,0x029ff7b4) */
/* WARNING: Removing unreachable block (ram,0x029ff7d4) */
/* WARNING: Removing unreachable block (ram,0x029ff7e0) */
/* WARNING: Removing unreachable block (ram,0x029ff814) */
/* WARNING: Removing unreachable block (ram,0x029ff81c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.CustomElements.GridLayoutGroup$$SetLayoutVertical
   void _GameCore_Scripts_UI_CustomElements_GridLayoutGroup__SetLayoutVertical
   (_GameCore_Scripts_UI_CustomElements_GridLayoutGroup_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_GridLayoutGroup__SetLayoutVertical_28ffd10
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float afStack_90 [2];
  float afStack_88 [2];
  
  if ((bRam000000000646d7c1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072680);
    FUN_028c25b8(PTR_DAT_06072688);
    bRam000000000646d7c1 = 1;
  }
  if (*(long *)(param_5 + 0x58) != 0) {
    iVar3 = *(int *)(*(long *)(param_5 + 0x58) + 0x18);
    lVar8 = UnityEngine_UI_LayoutGroup__get_rectTransform_5abe1ac(param_5,0);
    if (lVar8 != 0) {
      UnityEngine_RectTransform__get_rect_5872aac(lVar8,0);
      lVar8 = UnityEngine_UI_LayoutGroup__get_rectTransform_5abe1ac(param_5,0);
      if (lVar8 != 0) {
        UnityEngine_RectTransform__get_rect_5872aac(lVar8,0);
        if (*(int *)(param_5 + 0x78) == 2) {
          iVar7 = *(int *)(param_5 + 0x7c);
          if (iVar7 < iVar3) {
            iVar11 = 0;
            if (iVar7 != 0) {
              iVar11 = iVar3 / iVar7;
            }
            if (iVar3 != iVar11 * iVar7 && -1 < iVar3 - iVar11 * iVar7) {
              iVar11 = iVar11 + 1;
            }
          }
          else {
            iVar11 = 1;
          }
        }
        else if (*(int *)(param_5 + 0x78) == 1) {
          iVar11 = *(int *)(param_5 + 0x7c);
          if (iVar11 < iVar3) {
            iVar7 = 0;
            if (iVar11 != 0) {
              iVar7 = iVar3 / iVar11;
            }
            if (iVar3 != iVar7 * iVar11 && -1 < iVar3 - iVar7 * iVar11) {
              iVar7 = iVar7 + 1;
            }
          }
          else {
            iVar7 = 1;
          }
        }
        else {
          if (*(float *)(param_5 + 0x68) + *(float *)(param_5 + 0x70) <= 0.0) {
            iVar11 = 0x7fffffff;
          }
          else {
            if (*(long *)(param_5 + 0x20) == 0) goto LAB_029ffd0c;
            iVar7 = UnityEngine_RectOffset__get_horizontal_583c47c(*(long *)(param_5 + 0x20),0);
            fVar16 = *(float *)(param_5 + 0x70);
            fVar17 = *(float *)(param_5 + 0x68);
            fVar15 = fVar16 + (param_3 - (float)iVar7) + _UNK_012b5ef8;
            if (cRam000000000646d32c == '\0') {
              FUN_028c25b8(PTR_DAT_0606f378);
              cRam000000000646d32c = '\x01';
            }
            fVar15 = fVar15 / (fVar16 + fVar17);
            if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
              FUN_028c272c();
            }
            iVar11 = -0x80000000;
            if ((float)(int)fVar15 != INFINITY) {
              iVar11 = (int)fVar15;
            }
            if (iVar11 < 2) {
              iVar11 = 1;
            }
          }
          if (*(float *)(param_5 + 0x6c) + *(float *)(param_5 + 0x74) <= 0.0) {
            iVar7 = 0x7fffffff;
          }
          else {
            if (*(long *)(param_5 + 0x20) == 0) goto LAB_029ffd0c;
            iVar7 = UnityEngine_RectOffset__get_vertical_583c4b8(*(long *)(param_5 + 0x20),0);
            fVar16 = *(float *)(param_5 + 0x74);
            fVar17 = *(float *)(param_5 + 0x6c);
            fVar15 = fVar16 + (param_4 - (float)iVar7) + _UNK_012b5ef8;
            if (cRam000000000646d32c == '\0') {
              FUN_028c25b8(PTR_DAT_0606f378);
              cRam000000000646d32c = '\x01';
            }
            fVar15 = fVar15 / (fVar16 + fVar17);
            if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
              FUN_028c272c();
            }
            iVar7 = -0x80000000;
            if ((float)(int)fVar15 != INFINITY) {
              iVar7 = (int)fVar15;
            }
            if (iVar7 < 2) {
              iVar7 = 1;
            }
          }
        }
        uVar2 = *(uint *)(param_5 + 0x60);
        if (*(int *)(param_5 + 100) == 0) {
          iVar14 = iVar3;
          if (iVar11 <= iVar3) {
            iVar14 = iVar11;
          }
          if (iVar11 < 1) {
            iVar14 = 1;
          }
          if (cRam000000000646d881 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f378);
            cRam000000000646d881 = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
            FUN_028c272c();
          }
          iVar13 = -0x80000000;
          if ((float)(int)((float)iVar3 / (float)iVar11) != INFINITY) {
            iVar13 = (int)((float)iVar3 / (float)iVar11);
          }
          iVar12 = iVar11;
          if (iVar7 < 1) {
            iVar13 = 1;
          }
          else if (iVar7 <= iVar13) {
            iVar13 = iVar7;
          }
        }
        else {
          iVar13 = iVar3;
          if (iVar7 <= iVar3) {
            iVar13 = iVar7;
          }
          if (iVar7 < 1) {
            iVar13 = 1;
          }
          if (cRam000000000646d881 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f378);
            cRam000000000646d881 = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
            FUN_028c272c();
          }
          iVar14 = -0x80000000;
          if ((float)(int)((float)iVar3 / (float)iVar7) != INFINITY) {
            iVar14 = (int)((float)iVar3 / (float)iVar7);
          }
          iVar12 = iVar7;
          if (iVar11 < 1) {
            iVar14 = 1;
          }
          else if (iVar11 <= iVar14) {
            iVar14 = iVar11;
          }
        }
        fVar16 = *(float *)(param_5 + 0x6c);
        fVar17 = *(float *)(param_5 + 0x74);
        iVar7 = 0;
        if (iVar12 != 0) {
          iVar7 = iVar3 / iVar12;
        }
        iVar11 = iVar3 - iVar7 * iVar12;
        fVar15 = (float)UnityEngine_UI_LayoutGroup__GetStartOffset_5abe9f0
                                  (*(float *)(param_5 + 0x68) * (float)iVar14 +
                                   *(float *)(param_5 + 0x70) * (float)(iVar14 + -1),param_5,0,0);
        fVar16 = (float)UnityEngine_UI_LayoutGroup__GetStartOffset_5abe9f0
                                  (fVar16 * (float)iVar13 + fVar17 * (float)(iVar13 + -1),param_5,1,
                                   0);
        fVar17 = *(float *)(param_5 + 0x6c);
        iVar7 = iVar12;
        if (iVar11 != 0) {
          iVar7 = iVar11;
        }
        fVar18 = *(float *)(param_5 + 0x74);
        iVar11 = iVar7;
        if (*(int *)(param_5 + 100) != 0) {
          iVar11 = iVar14;
        }
        iVar10 = iVar7;
        if (*(int *)(param_5 + 100) != 1) {
          iVar10 = iVar13;
        }
        afStack_88[0] = fVar15;
        fVar15 = (float)UnityEngine_UI_LayoutGroup__GetStartOffset_5abe9f0
                                  (*(float *)(param_5 + 0x68) * (float)iVar11 +
                                   *(float *)(param_5 + 0x70) * (float)(iVar11 + -1),param_5,0,0);
        fVar17 = (float)UnityEngine_UI_LayoutGroup__GetStartOffset_5abe9f0
                                  (fVar17 * (float)iVar10 + fVar18 * (float)(iVar10 + -1),param_5,1,
                                   0);
        puVar6 = PTR_DAT_06072688;
        afStack_90[0] = fVar15;
        if (0 < iVar3) {
          iVar11 = 0;
          do {
            fVar15 = fVar16;
            pfVar5 = afStack_88;
            if (iVar3 - iVar7 <= iVar11) {
              fVar15 = fVar17;
              pfVar5 = afStack_90;
            }
            if (*(int *)(param_5 + 100) == 0) {
              iVar10 = 0;
              if (iVar12 != 0) {
                iVar10 = iVar11 / iVar12;
              }
              iVar4 = iVar11 - iVar10 * iVar12;
            }
            else {
              iVar4 = 0;
              if (iVar12 != 0) {
                iVar4 = iVar11 / iVar12;
              }
              iVar10 = iVar11 - iVar12 * iVar4;
            }
            iVar1 = (iVar13 + -1) - iVar10;
            if ((uVar2 & 0xfffffffe) != 2) {
              iVar1 = iVar10;
            }
            if (*(long *)(param_5 + 0x58) == 0) goto LAB_029ffd0c;
            fVar18 = *pfVar5;
            iVar10 = (iVar14 + -1) - iVar4;
            if ((int)uVar2 % 2 != 1) {
              iVar10 = iVar4;
            }
            uVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(param_5 + 0x58),iVar11,*(undefined8 *)puVar6);
            UnityEngine_UI_LayoutGroup__SetChildAlongAxis_5abeb38
                      (fVar18 + (*(float *)(param_5 + 0x68) + *(float *)(param_5 + 0x70)) *
                                (float)iVar10,param_5,uVar9,0,0);
            if (*(long *)(param_5 + 0x58) == 0) goto LAB_029ffd0c;
            iVar10 = iVar11 + 1;
            uVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(param_5 + 0x58),iVar11,*(undefined8 *)puVar6);
            UnityEngine_UI_LayoutGroup__SetChildAlongAxis_5abeb38
                      (fVar15 + (*(float *)(param_5 + 0x6c) + *(float *)(param_5 + 0x74)) *
                                (float)iVar1,param_5,uVar9,1,0);
            iVar11 = iVar10;
          } while (iVar3 != iVar10);
        }
        return;
      }
    }
  }
LAB_029ffd0c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

