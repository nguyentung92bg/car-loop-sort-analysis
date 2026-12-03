/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetVisiblePercentage
float _GameCore_Scripts_Utilities_Extensions_Extensions__GetVisiblePercentage (UnityEngine_RectTransform_o* rectTransform, UnityEngine_Camera_o* camera, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e127bc) */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetVisiblePercentage
   float _GameCore_Scripts_Utilities_Extensions_Extensions__GetVisiblePercentage
   (UnityEngine_RectTransform_o* rectTransform, UnityEngine_Camera_o* camera, const MethodInfo*
   method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions__GetVisiblePercentage_2d123ac
                (long param_1,long param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  float *pfVar9;
  long lVar10;
  ulong uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  
  puVar5 = PTR_DAT_060711c8;
  if ((bRam000000000646fb60 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606ff50);
    FUN_028c25b8(PTR_DAT_06070208);
    bRam000000000646fb60 = 1;
  }
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar4 = PTR_DAT_06070208;
  puVar3 = PTR_DAT_0606ff50;
  if (param_1 == 0) {
LAB_02e127d4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_RectTransform__GetWorldCorners_58735ac
            (param_1,*(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x58),0);
  lVar6 = FUN_028c269c(*(undefined8 *)puVar4,4);
  lVar10 = 0;
  uVar11 = 0;
  do {
    lVar7 = *(long *)puVar5;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar5;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x58);
    if (lVar7 == 0) goto LAB_02e127d4;
    if (*(uint *)(lVar7 + 0x18) <= uVar11) goto LAB_02e127d8;
    if (param_2 == 0) goto LAB_02e127d4;
    lVar7 = lVar7 + lVar10;
    uVar16 = *(undefined4 *)(lVar7 + 0x24);
    uVar18 = *(undefined4 *)(lVar7 + 0x28);
    uVar12 = UnityEngine_Camera__WorldToViewportPoint_5832e54
                       (*(undefined4 *)(lVar7 + 0x20),param_2,0);
    if (lVar6 == 0) goto LAB_02e127d4;
    if (*(uint *)(lVar6 + 0x18) <= uVar11) goto LAB_02e127d8;
    puVar1 = (undefined4 *)(lVar6 + 0x20 + lVar10);
    lVar10 = lVar10 + 0xc;
    uVar11 = uVar11 + 1;
    *puVar1 = uVar12;
    puVar1[1] = uVar16;
    puVar1[2] = uVar18;
  } while (lVar10 != 0x30);
  lVar10 = FUN_028c269c(*(undefined8 *)puVar3,4);
  uVar2 = *(uint *)(lVar6 + 0x18);
  if (uVar2 != 0) {
    if (lVar10 == 0) goto LAB_02e127d4;
    uVar8 = (uint)*(ulong *)(lVar10 + 0x18);
    if (uVar8 != 0) {
      fVar19 = *(float *)(lVar6 + 0x20);
      *(float *)(lVar10 + 0x20) = fVar19;
      if ((1 < uVar2) && (1 < uVar8)) {
        fVar13 = *(float *)(lVar6 + 0x2c);
        *(float *)(lVar10 + 0x24) = fVar13;
        if ((2 < uVar2) &&
           (((2 < uVar8 &&
             (*(undefined4 *)(lVar10 + 0x28) = *(undefined4 *)(lVar6 + 0x38), 3 < uVar2)) &&
            (3 < uVar8)))) {
          *(undefined4 *)(lVar10 + 0x2c) = *(undefined4 *)(lVar6 + 0x44);
          if (1 < (int)uVar8) {
            if (fVar19 <= fVar13) {
              fVar13 = fVar19;
            }
            fVar19 = fVar13;
            lVar7 = (*(ulong *)(lVar10 + 0x18) & 0xffffffff) - 2;
            if (lVar7 != 0) {
              pfVar9 = (float *)(lVar10 + 0x28);
              do {
                fVar13 = *pfVar9;
                if (fVar19 <= *pfVar9) {
                  fVar13 = fVar19;
                }
                fVar19 = fVar13;
                lVar7 = lVar7 + -1;
                pfVar9 = pfVar9 + 1;
              } while (lVar7 != 0);
            }
          }
          lVar10 = FUN_028c269c(*(undefined8 *)puVar3,4);
          uVar2 = *(uint *)(lVar6 + 0x18);
          if (uVar2 != 0) {
            if (lVar10 == 0) goto LAB_02e127d4;
            uVar8 = (uint)*(ulong *)(lVar10 + 0x18);
            if (uVar8 != 0) {
              fVar13 = *(float *)(lVar6 + 0x20);
              *(float *)(lVar10 + 0x20) = fVar13;
              if ((1 < uVar2) && (1 < uVar8)) {
                fVar14 = *(float *)(lVar6 + 0x2c);
                *(float *)(lVar10 + 0x24) = fVar14;
                if (((2 < uVar2) &&
                    ((2 < uVar8 &&
                     (*(undefined4 *)(lVar10 + 0x28) = *(undefined4 *)(lVar6 + 0x38), 3 < uVar2))))
                   && (3 < uVar8)) {
                  *(undefined4 *)(lVar10 + 0x2c) = *(undefined4 *)(lVar6 + 0x44);
                  if (1 < (int)uVar8) {
                    if (fVar14 <= fVar13) {
                      fVar14 = fVar13;
                    }
                    fVar13 = fVar14;
                    lVar7 = (*(ulong *)(lVar10 + 0x18) & 0xffffffff) - 2;
                    if (lVar7 != 0) {
                      pfVar9 = (float *)(lVar10 + 0x28);
                      do {
                        fVar14 = *pfVar9;
                        if (*pfVar9 <= fVar13) {
                          fVar14 = fVar13;
                        }
                        fVar13 = fVar14;
                        lVar7 = lVar7 + -1;
                        pfVar9 = pfVar9 + 1;
                      } while (lVar7 != 0);
                    }
                  }
                  lVar10 = FUN_028c269c(*(undefined8 *)puVar3,4);
                  uVar2 = *(uint *)(lVar6 + 0x18);
                  if (uVar2 != 0) {
                    if (lVar10 == 0) goto LAB_02e127d4;
                    uVar8 = (uint)*(ulong *)(lVar10 + 0x18);
                    if (uVar8 != 0) {
                      fVar14 = *(float *)(lVar6 + 0x24);
                      *(float *)(lVar10 + 0x20) = fVar14;
                      if ((1 < uVar2) && (1 < uVar8)) {
                        fVar15 = *(float *)(lVar6 + 0x30);
                        *(float *)(lVar10 + 0x24) = fVar15;
                        if ((2 < uVar2) &&
                           (((2 < uVar8 &&
                             (*(undefined4 *)(lVar10 + 0x28) = *(undefined4 *)(lVar6 + 0x3c),
                             3 < uVar2)) && (3 < uVar8)))) {
                          *(undefined4 *)(lVar10 + 0x2c) = *(undefined4 *)(lVar6 + 0x48);
                          if (1 < (int)uVar8) {
                            if (fVar14 <= fVar15) {
                              fVar15 = fVar14;
                            }
                            fVar14 = fVar15;
                            lVar7 = (*(ulong *)(lVar10 + 0x18) & 0xffffffff) - 2;
                            if (lVar7 != 0) {
                              pfVar9 = (float *)(lVar10 + 0x28);
                              do {
                                fVar15 = *pfVar9;
                                if (fVar14 <= *pfVar9) {
                                  fVar15 = fVar14;
                                }
                                fVar14 = fVar15;
                                lVar7 = lVar7 + -1;
                                pfVar9 = pfVar9 + 1;
                              } while (lVar7 != 0);
                            }
                          }
                          lVar10 = FUN_028c269c(*(undefined8 *)puVar3,4);
                          uVar2 = *(uint *)(lVar6 + 0x18);
                          if (uVar2 != 0) {
                            if (lVar10 == 0) goto LAB_02e127d4;
                            uVar8 = (uint)*(ulong *)(lVar10 + 0x18);
                            if (uVar8 != 0) {
                              fVar15 = *(float *)(lVar6 + 0x24);
                              *(float *)(lVar10 + 0x20) = fVar15;
                              if ((1 < uVar2) && (1 < uVar8)) {
                                fVar17 = *(float *)(lVar6 + 0x30);
                                *(float *)(lVar10 + 0x24) = fVar17;
                                if (((2 < uVar2) &&
                                    ((2 < uVar8 &&
                                     (*(undefined4 *)(lVar10 + 0x28) = *(undefined4 *)(lVar6 + 0x3c)
                                     , 3 < uVar2)))) && (3 < uVar8)) {
                                  *(undefined4 *)(lVar10 + 0x2c) = *(undefined4 *)(lVar6 + 0x48);
                                  if (1 < (int)uVar8) {
                                    if (fVar17 <= fVar15) {
                                      fVar17 = fVar15;
                                    }
                                    fVar15 = fVar17;
                                    lVar7 = (*(ulong *)(lVar10 + 0x18) & 0xffffffff) - 2;
                                    if (lVar7 != 0) {
                                      pfVar9 = (float *)(lVar10 + 0x28);
                                      fVar17 = fVar15;
                                      do {
                                        fVar15 = *pfVar9;
                                        if (*pfVar9 <= fVar17) {
                                          fVar15 = fVar17;
                                        }
                                        lVar7 = lVar7 + -1;
                                        pfVar9 = pfVar9 + 1;
                                        fVar17 = fVar15;
                                      } while (lVar7 != 0);
                                    }
                                  }
                                  if (1.0 < fVar13) {
                                    fVar13 = 1.0;
                                  }
                                  if (fVar19 <= 0.0) {
                                    fVar19 = 0.0;
                                  }
                                  if (fVar14 <= 0.0) {
                                    fVar14 = 0.0;
                                  }
                                  if (1.0 < fVar15) {
                                    fVar15 = 1.0;
                                  }
                                  fVar19 = ((fVar13 - fVar19) * (fVar15 - fVar14)) /
                                           (((float)*(undefined8 *)(lVar6 + 0x38) -
                                            (float)*(undefined8 *)(lVar6 + 0x20)) *
                                           ((float)((ulong)*(undefined8 *)(lVar6 + 0x38) >> 0x20) -
                                           (float)((ulong)*(undefined8 *)(lVar6 + 0x20) >> 0x20)));
                                  fVar13 = fVar19 * 100.0;
                                  if (fVar19 < 0.0) {
                                    fVar13 = 0.0;
                                  }
                                  return fVar13;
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
      }
    }
  }
LAB_02e127d8:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

