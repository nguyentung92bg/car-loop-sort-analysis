/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$LayoutSegments
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__LayoutSegments (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029d5274) */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$LayoutSegments
   void 
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__LayoutSegments
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__LayoutSegments_28d506c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined8 uVar17;
  
  if ((bRam000000000646d619 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071a00);
    FUN_028c25b8(PTR_DAT_06071a10);
    bRam000000000646d619 = 1;
  }
  puVar2 = PTR_DAT_06071a10;
  puVar1 = PTR_DAT_0606f198;
  lVar3 = *(long *)(param_1 + 0x70);
  if (lVar3 != 0) {
    iVar6 = 0;
    while (iVar6 < *(int *)(lVar3 + 0x18)) {
      lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar6,*(undefined8 *)puVar2);
      if ((lVar3 == 0) ||
         (lVar3 = UnityEngine_Component__get_transform_58657bc(lVar3,0), lVar3 == 0))
      goto LAB_029d5214;
      UnityEngine_Transform__set_localPosition_5873194(0,0,(float)iVar6 * 2.75,lVar3,0);
      if (cRam000000000646d551 == '\0') {
        FUN_028c25b8(puVar1);
        cRam000000000646d551 = '\x01';
      }
      lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
      UnityEngine_Transform__set_localScale_5874388
                (*(undefined4 *)(lVar5 + 0xc),*(undefined4 *)(lVar5 + 0x10),
                 *(undefined4 *)(lVar5 + 0x14),lVar3,0);
      lVar3 = *(long *)(param_1 + 0x70);
      iVar6 = iVar6 + 1;
      if (lVar3 == 0) goto LAB_029d5214;
    }
    if (*(long *)(param_1 + 0x48) != 0) {
      iVar6 = *(int *)(param_1 + 0x88);
      lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0);
      if (lVar3 != 0) {
        UnityEngine_GameObject__SetActive_5868b78(lVar3,~(iVar6 - 1U) >> 0x1f,0);
        if (*(long *)(param_1 + 0x48) != 0) {
          UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_1 + 0x48),0);
          if (*(long *)(param_1 + 0x48) != 0) {
            UnityEngine_Transform__set_localPosition_5873194(*(long *)(param_1 + 0x48),0);
            lVar3 = *(long *)(param_1 + 0x48);
            if (cRam000000000646d551 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d551 = '\x01';
            }
            if (lVar3 != 0) {
              lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
              UnityEngine_Transform__set_localScale_5874388
                        (*(undefined4 *)(lVar5 + 0xc),*(undefined4 *)(lVar5 + 0x10),
                         *(undefined4 *)(lVar5 + 0x14),lVar3,0);
              if ((*(long *)(param_1 + 0x48) != 0) &&
                 (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0)
                 , lVar3 != 0)) {
                uVar4 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar3,0);
                fVar7 = 0.0;
                if ((uVar4 & 1) != 0) {
                  fVar7 = (float)_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__GetCoveredFrontEdge_28d4d88
                                           (param_1);
                }
                fVar12 = fVar7 / 2.75;
                if (fVar7 / 2.75 < 0.0) {
                  fVar12 = 0.0;
                }
                if (*(long *)(param_1 + 0x60) != 0) {
                  uVar11 = *(undefined4 *)(param_1 + 0xd8);
                  fVar13 = *(float *)(param_1 + 0xdc);
                  uVar14 = *(undefined4 *)(param_1 + 0xe0);
                  fVar16 = *(float *)(param_1 + 0xe4);
                  fVar7 = fVar7 - *(float *)(param_1 + 0xec);
                  fVar9 = *(float *)(param_1 + 0xe8) + fVar7;
                  if (fVar9 <= 0.0) {
                    fVar9 = 0.0;
                  }
                  UnityEngine_SpriteRenderer__set_size_5875ccc
                            (*(undefined4 *)(param_1 + 0xd0),
                             (fVar9 / *(float *)(param_1 + 0xe8)) * *(float *)(param_1 + 0xd4),
                             *(long *)(param_1 + 0x60),0);
                  if (*(long *)(param_1 + 0x60) != 0) {
                    lVar3 = UnityEngine_Component__get_transform_58657bc
                                      (*(long *)(param_1 + 0x60),0);
                    uVar17 = *(undefined8 *)(param_1 + 0xc4);
                    fVar9 = *(float *)(param_1 + 0xcc);
                    if (cRam000000000646d329 == '\0') {
                      FUN_028c25b8(PTR_DAT_0606f198);
                      cRam000000000646d329 = '\x01';
                    }
                    if (lVar3 != 0) {
                      fVar7 = fVar7 * 0.5;
                      uVar10 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x48);
                      fVar8 = (float)((ulong)uVar17 >> 0x20) +
                              (float)((ulong)uVar10 >> 0x20) * fVar7;
                      UnityEngine_Transform__set_localPosition_5873194
                                (CONCAT44(fVar8,(float)uVar17 + (float)uVar10 * fVar7),fVar8,
                                 fVar9 + fVar7 * *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 +
                                                                     0xb8) + 0x50),lVar3,0);
                      if (*(long *)(param_1 + 0x60) != 0) {
                        fVar16 = fVar16 * fVar12;
                        UnityEngine_SpriteRenderer__set_color_5875df4
                                  (uVar11,fVar13,uVar14,fVar16,*(long *)(param_1 + 0x60),0);
                        if (*(long *)(param_1 + 0x60) != 0) {
                          UnityEngine_Renderer__set_enabled_5842d98
                                    (*(long *)(param_1 + 0x60),0.0 < fVar16,0);
                          if (*(long *)(param_1 + 0x50) != 0) {
                            UnityEngine_Transform__get_localPosition_5873108
                                      (*(long *)(param_1 + 0x50),0);
                            if (*(long *)(param_1 + 0x50) != 0) {
                              fVar12 = (fVar13 - *(float *)(param_1 + 0xa0)) / 0.75;
                              fVar7 = fVar12;
                              if (1.0 < fVar12) {
                                fVar7 = 1.0;
                              }
                              fVar9 = (float)UnityEngine_Transform__get_localScale_58742e8
                                                       (*(long *)(param_1 + 0x50),0);
                              fVar7 = 1.0 - fVar7;
                              if (fVar12 < 0.0) {
                                fVar7 = 1.0;
                              }
                              if (*(long *)(param_1 + 0x68) != 0) {
                                fVar12 = *(float *)(param_1 + 0xb8);
                                uVar11 = *(undefined4 *)(param_1 + 0xfc);
                                uVar14 = *(undefined4 *)(param_1 + 0x100);
                                uVar15 = *(undefined4 *)(param_1 + 0x104);
                                fVar13 = *(float *)(param_1 + 0x108);
                                lVar3 = UnityEngine_Component__get_transform_58657bc
                                                  (*(long *)(param_1 + 0x68),0);
                                if (lVar3 != 0) {
                                  fVar9 = fVar9 / fVar12;
                                  UnityEngine_Transform__set_localScale_5874388
                                            (fVar9 * *(float *)(param_1 + 0xf0),
                                             fVar9 * *(float *)(param_1 + 0xf4),
                                             fVar9 * *(float *)(param_1 + 0xf8),lVar3,0);
                                  if (*(long *)(param_1 + 0x68) != 0) {
                                    fVar7 = fVar7 * fVar13;
                                    UnityEngine_SpriteRenderer__set_color_5875df4
                                              (uVar11,uVar14,uVar15,fVar7,*(long *)(param_1 + 0x68),
                                               0);
                                    lVar3 = *(long *)(param_1 + 0x68);
                                    if (lVar3 != 0) {
                                      if (pcRam000000000647f858 == (code *)0x0) {
                                        pcRam000000000647f858 = (code *)FUN_028c257c(&UNK_012988e5);
                                      }
                    /* WARNING: Could not recover jumptable at 0x05942dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                      (*pcRam000000000647f858)(lVar3,0.0 < fVar9 && 0.0 < fVar7);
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

