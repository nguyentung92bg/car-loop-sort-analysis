/* IL2CPP: _GameCore.Scripts.UI.Gameplay.InGamePin$$SetInitialPosition
void _GameCore_Scripts_UI_Gameplay_InGamePin__SetInitialPosition (_GameCore_Scripts_UI_Gameplay_InGamePin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Gameplay.InGamePin$$SetInitialPosition
   void _GameCore_Scripts_UI_Gameplay_InGamePin__SetInitialPosition
   (_GameCore_Scripts_UI_Gameplay_InGamePin_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Gameplay_InGamePin__SetInitialPosition_28fc340(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  long lVar9;
  float *pfVar10;
  ulong uVar11;
  float *pfVar12;
  int *piVar13;
  long lVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  float in_s3;
  float fVar19;
  float fVar20;
  
                    /* try { // try from 029fc344 to 02afc3bb has its CatchHandler @ 029fc344
                       catch() { ... } // from try @ 029fc344 with catch @ 029fc344
                       catch() { ... } // from try @ 029fc4f0 with catch @ 029fc344 */
  if ((bRam000000000646d7ab & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060725c0);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d7ab = 1;
  }
  lVar14 = *(long *)(param_1 + 0x20);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 029fc3bc to 02afc40f has its CatchHandler @ 029fc4f4 */
    cRam000000000646d326 = '\x01';
  }
  if (lVar14 == 0) goto LAB_029fc750;
  puVar8 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  fVar17 = (float)puVar8[1];
  uVar18 = 0;
  UnityEngine_Transform__set_localPosition_5873194(*puVar8,fVar17,puVar8[2],lVar14,0);
  uVar15 = *(undefined8 *)(param_1 + 0x20);
  lVar14 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if ((lVar14 == 0) ||
     (lVar14 = UnityEngine_Transform__get_parent_5873b00(lVar14,0), puVar1 = PTR_DAT_060711c8,
     lVar14 == 0)) goto LAB_029fc750;
  plVar5 = (long *)UnityEngine_Component__get_transform_58657bc(lVar14,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
    if (plVar5 != (long *)0x0) goto LAB_029fc430;
LAB_029fc458:
    plVar5 = (long *)0x0;
  }
  else {
    if (plVar5 == (long *)0x0) goto LAB_029fc458;
LAB_029fc430:
                    /* try { // try from 029fc43c to 02afc4af has its CatchHandler @ 029fc4f8 */
    if (*plVar5 != *(long *)PTR_DAT_0606f168) {
      plVar5 = (long *)0x0;
    }
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomPosition_2d11e90(plVar5,0);
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetPositionY_2d11c8c
            (CONCAT44(uVar18,fVar17),uVar15,0);
  puVar3 = PTR_DAT_060725c0;
  puVar2 = PTR_DAT_06070f10;
  plVar5 = *(long **)(param_1 + 0x28);
  if (plVar5 != (long *)0x0) {
    lVar14 = *plVar5;
    uVar15 = *(undefined8 *)(param_1 + 0x20);
    uVar11 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar11 != 0) {
      piVar13 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_060725c0) {
          puVar6 = (undefined8 *)(lVar14 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_029fc4dc;
        }
        uVar11 = uVar11 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar11 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060725c0,0);
LAB_029fc4dc:
    iVar4 = (*(code *)*puVar6)(plVar5,puVar6[1]);
                    /* try { // try from 029fc4e8 to 02afc4eb has its CatchHandler @ 029fc4f4 */
                    /* try { // try from 029fc4ec to 02afc4ef has its CatchHandler @ 029fc4f8 */
                    /* try { // try from 029fc4f0 to 02afc50b has its CatchHandler @ 029fc344 */
                    /* catch() { ... } // from try @ 029fc3bc with catch @ 029fc4f4
                       catch() { ... } // from try @ 029fc4e8 with catch @ 029fc4f4 */
    if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
                    /* catch() { ... } // from try @ 029fc43c with catch @ 029fc4f8
                       catch() { ... } // from try @ 029fc4ec with catch @ 029fc4f8 */
      uVar7 = _GameCore_Scripts_GameManager__get_MainCamera_2cfedcc
                        (**(long **)(*(long *)puVar2 + 0xb8),0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      if (iVar4 == 3) {
        uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetLeftBorder_2cfef10(uVar7,0);
      }
      else {
        uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetRightBorder_2cfeec0(uVar7,0);
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetPositionX_2d11c54(uVar7,uVar15,0);
      lVar14 = *(long *)(param_1 + 0x20);
      if (lVar14 != 0) {
        fVar16 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar14,0);
        if (cRam000000000646d87f == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d87f = '\x01';
        }
        puVar1 = PTR_DAT_0606f2f8;
        if (*(long *)(param_1 + 0x20) != 0) {
          fVar20 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x18);
          fVar19 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x1c);
          UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_1 + 0x20),0);
          fVar17 = fVar17 + fVar19 * in_s3 * 0.5;
          UnityEngine_RectTransform__set_anchoredPosition_5872e10
                    (fVar16 + fVar20 * in_s3 * 0.5,lVar14,0);
          if (*(long *)(param_1 + 0x20) != 0) {
            uVar18 = UnityEngine_Transform__get_position_5873c08(*(long *)(param_1 + 0x20),0);
            *(undefined4 *)(param_1 + 0x48) = uVar18;
            *(float *)(param_1 + 0x4c) = fVar17;
            if (*(long *)(param_1 + 0x20) != 0) {
              fVar16 = (float)UnityEngine_RectTransform__get_sizeDelta_5872e9c
                                        (*(long *)(param_1 + 0x20),0);
              lVar14 = *(long *)(param_1 + 0x20);
              if (lVar14 != 0) {
                fVar19 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar14,0);
                plVar5 = *(long **)(param_1 + 0x28);
                if (plVar5 != (long *)0x0) {
                  lVar9 = *plVar5;
                  uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
                  if (uVar11 != 0) {
                    piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
                        puVar6 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
                        goto LAB_029fc684;
                      }
                      uVar11 = uVar11 - 1;
                      piVar13 = piVar13 + 4;
                    } while (uVar11 != 0);
                  }
                  puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar3,0);
LAB_029fc684:
                  iVar4 = (*(code *)*puVar6)(plVar5,puVar6[1]);
                  if (iVar4 == 3) {
                    if (cRam000000000646d880 == '\0') {
                      FUN_028c25b8(PTR_DAT_0606f2f8);
                      cRam000000000646d880 = '\x01';
                    }
                    lVar9 = *(long *)(*(long *)puVar1 + 0xb8);
                    pfVar10 = (float *)(lVar9 + 0x20);
                    pfVar12 = (float *)(lVar9 + 0x24);
                  }
                  else {
                    if (cRam000000000646d461 == '\0') {
                      FUN_028c25b8(PTR_DAT_0606f2f8);
                      cRam000000000646d461 = '\x01';
                    }
                    lVar9 = *(long *)(*(long *)puVar1 + 0xb8);
                    pfVar10 = (float *)(lVar9 + 0x28);
                    pfVar12 = (float *)(lVar9 + 0x2c);
                  }
                  fVar17 = fVar17 + fVar16 * *pfVar12;
                  UnityEngine_RectTransform__set_anchoredPosition_5872e10
                            (fVar19 + fVar16 * *pfVar10,lVar14,0);
                  if (*(long *)(param_1 + 0x20) != 0) {
                    uVar18 = UnityEngine_Transform__get_position_5873c08
                                       (*(long *)(param_1 + 0x20),0);
                    *(undefined4 *)(param_1 + 0x40) = uVar18;
                    *(float *)(param_1 + 0x44) = fVar17;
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
LAB_029fc750:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

