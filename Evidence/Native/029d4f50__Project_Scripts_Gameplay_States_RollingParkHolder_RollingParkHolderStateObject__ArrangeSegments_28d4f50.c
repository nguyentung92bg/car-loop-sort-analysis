/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$ArrangeSegments
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__ArrangeSegments (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029d5274) */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$ArrangeSegments
   void 
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__ArrangeSegments
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__ArrangeSegments_28d4f50
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  undefined8 uVar18;
  
  if ((bRam000000000646d617 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071a00);
    bRam000000000646d617 = 1;
  }
  if (*(long *)(param_1 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = *(int *)(param_1 + 0x88) - 1;
  uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__ReleaseSegments_28d4fb4
            (param_1,uVar1,*(int *)(*(long *)(param_1 + 0x70) + 0x18) - uVar1);
  if ((bRam000000000646d619 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071a00);
    FUN_028c25b8(PTR_DAT_06071a10);
    bRam000000000646d619 = 1;
  }
  puVar3 = PTR_DAT_06071a10;
  puVar2 = PTR_DAT_0606f198;
  lVar4 = *(long *)(param_1 + 0x70);
  if (lVar4 != 0) {
    iVar7 = 0;
    while (iVar7 < *(int *)(lVar4 + 0x18)) {
      lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar4,iVar7,*(undefined8 *)puVar3);
      if ((lVar4 == 0) ||
         (lVar4 = UnityEngine_Component__get_transform_58657bc(lVar4,0), lVar4 == 0))
      goto LAB_029d5214;
      UnityEngine_Transform__set_localPosition_5873194(0,0,(float)iVar7 * 2.75,lVar4,0);
      if (cRam000000000646d551 == '\0') {
        FUN_028c25b8(puVar2);
        cRam000000000646d551 = '\x01';
      }
      lVar6 = *(long *)(*(long *)puVar2 + 0xb8);
      UnityEngine_Transform__set_localScale_5874388
                (*(undefined4 *)(lVar6 + 0xc),*(undefined4 *)(lVar6 + 0x10),
                 *(undefined4 *)(lVar6 + 0x14),lVar4,0);
      lVar4 = *(long *)(param_1 + 0x70);
      iVar7 = iVar7 + 1;
      if (lVar4 == 0) goto LAB_029d5214;
    }
    if (*(long *)(param_1 + 0x48) != 0) {
      iVar7 = *(int *)(param_1 + 0x88);
      lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0);
      if (lVar4 != 0) {
        UnityEngine_GameObject__SetActive_5868b78(lVar4,~(iVar7 - 1U) >> 0x1f,0);
        if (*(long *)(param_1 + 0x48) != 0) {
          UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_1 + 0x48),0);
          if (*(long *)(param_1 + 0x48) != 0) {
            UnityEngine_Transform__set_localPosition_5873194(*(long *)(param_1 + 0x48),0);
            lVar4 = *(long *)(param_1 + 0x48);
            if (cRam000000000646d551 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d551 = '\x01';
            }
            if (lVar4 != 0) {
              lVar6 = *(long *)(*(long *)puVar2 + 0xb8);
              UnityEngine_Transform__set_localScale_5874388
                        (*(undefined4 *)(lVar6 + 0xc),*(undefined4 *)(lVar6 + 0x10),
                         *(undefined4 *)(lVar6 + 0x14),lVar4,0);
              if ((*(long *)(param_1 + 0x48) != 0) &&
                 (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0)
                 , lVar4 != 0)) {
                uVar5 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar4,0);
                fVar8 = 0.0;
                if ((uVar5 & 1) != 0) {
                  fVar8 = (float)_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__GetCoveredFrontEdge_28d4d88
                                           (param_1);
                }
                fVar13 = fVar8 / 2.75;
                if (fVar8 / 2.75 < 0.0) {
                  fVar13 = 0.0;
                }
                if (*(long *)(param_1 + 0x60) != 0) {
                  uVar12 = *(undefined4 *)(param_1 + 0xd8);
                  fVar14 = *(float *)(param_1 + 0xdc);
                  uVar15 = *(undefined4 *)(param_1 + 0xe0);
                  fVar17 = *(float *)(param_1 + 0xe4);
                  fVar8 = fVar8 - *(float *)(param_1 + 0xec);
                  fVar10 = *(float *)(param_1 + 0xe8) + fVar8;
                  if (fVar10 <= 0.0) {
                    fVar10 = 0.0;
                  }
                  UnityEngine_SpriteRenderer__set_size_5875ccc
                            (*(undefined4 *)(param_1 + 0xd0),
                             (fVar10 / *(float *)(param_1 + 0xe8)) * *(float *)(param_1 + 0xd4),
                             *(long *)(param_1 + 0x60),0);
                  if (*(long *)(param_1 + 0x60) != 0) {
                    lVar4 = UnityEngine_Component__get_transform_58657bc
                                      (*(long *)(param_1 + 0x60),0);
                    uVar18 = *(undefined8 *)(param_1 + 0xc4);
                    fVar10 = *(float *)(param_1 + 0xcc);
                    if (cRam000000000646d329 == '\0') {
                      FUN_028c25b8(PTR_DAT_0606f198);
                      cRam000000000646d329 = '\x01';
                    }
                    if (lVar4 != 0) {
                      fVar8 = fVar8 * 0.5;
                      uVar11 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x48);
                      fVar9 = (float)((ulong)uVar18 >> 0x20) +
                              (float)((ulong)uVar11 >> 0x20) * fVar8;
                      UnityEngine_Transform__set_localPosition_5873194
                                (CONCAT44(fVar9,(float)uVar18 + (float)uVar11 * fVar8),fVar9,
                                 fVar10 + fVar8 * *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 +
                                                                      0xb8) + 0x50),lVar4,0);
                      if (*(long *)(param_1 + 0x60) != 0) {
                        fVar17 = fVar17 * fVar13;
                        UnityEngine_SpriteRenderer__set_color_5875df4
                                  (uVar12,fVar14,uVar15,fVar17,*(long *)(param_1 + 0x60),0);
                        if (*(long *)(param_1 + 0x60) != 0) {
                          UnityEngine_Renderer__set_enabled_5842d98
                                    (*(long *)(param_1 + 0x60),0.0 < fVar17,0);
                          if (*(long *)(param_1 + 0x50) != 0) {
                            UnityEngine_Transform__get_localPosition_5873108
                                      (*(long *)(param_1 + 0x50),0);
                            if (*(long *)(param_1 + 0x50) != 0) {
                              fVar13 = (fVar14 - *(float *)(param_1 + 0xa0)) / 0.75;
                              fVar8 = fVar13;
                              if (1.0 < fVar13) {
                                fVar8 = 1.0;
                              }
                              fVar10 = (float)UnityEngine_Transform__get_localScale_58742e8
                                                        (*(long *)(param_1 + 0x50),0);
                              fVar8 = 1.0 - fVar8;
                              if (fVar13 < 0.0) {
                                fVar8 = 1.0;
                              }
                              if (*(long *)(param_1 + 0x68) != 0) {
                                fVar13 = *(float *)(param_1 + 0xb8);
                                uVar12 = *(undefined4 *)(param_1 + 0xfc);
                                uVar15 = *(undefined4 *)(param_1 + 0x100);
                                uVar16 = *(undefined4 *)(param_1 + 0x104);
                                fVar14 = *(float *)(param_1 + 0x108);
                                lVar4 = UnityEngine_Component__get_transform_58657bc
                                                  (*(long *)(param_1 + 0x68),0);
                                if (lVar4 != 0) {
                                  fVar10 = fVar10 / fVar13;
                                  UnityEngine_Transform__set_localScale_5874388
                                            (fVar10 * *(float *)(param_1 + 0xf0),
                                             fVar10 * *(float *)(param_1 + 0xf4),
                                             fVar10 * *(float *)(param_1 + 0xf8),lVar4,0);
                                  if (*(long *)(param_1 + 0x68) != 0) {
                                    fVar8 = fVar8 * fVar14;
                                    UnityEngine_SpriteRenderer__set_color_5875df4
                                              (uVar12,uVar15,uVar16,fVar8,*(long *)(param_1 + 0x68),
                                               0);
                                    lVar4 = *(long *)(param_1 + 0x68);
                                    if (lVar4 != 0) {
                                      if (pcRam000000000647f858 == (code *)0x0) {
                                        pcRam000000000647f858 = (code *)FUN_028c257c(&UNK_012988e5);
                                      }
                    /* WARNING: Could not recover jumptable at 0x05942dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                      (*pcRam000000000647f858)(lVar4,0.0 < fVar10 && 0.0 < fVar8);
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
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
      }
    }
  }
LAB_029d5214:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

