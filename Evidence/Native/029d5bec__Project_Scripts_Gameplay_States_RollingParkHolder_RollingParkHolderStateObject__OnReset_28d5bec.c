/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$OnReset
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__OnReset (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029d5274) */
/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$OnReset
   void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__OnReset
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__OnReset_28d5bec
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  
  if ((bRam000000000646d61f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071a60);
    FUN_028c25b8(PTR_DAT_06071a68);
    bRam000000000646d61f = 1;
  }
  lVar5 = *(long *)(param_1 + 0x80);
  if (lVar5 != 0) {
    DG_Tweening_TweenExtensions__Kill_2d4f280(lVar5,0,0);
  }
  *(undefined8 *)(param_1 + 0x80) = 0;
  thunk_FUN_028d9024((long *)(param_1 + 0x80),0);
  puVar2 = PTR_DAT_06071a68;
  lVar5 = *(long *)(param_1 + 0x78);
  if (lVar5 != 0) {
    iVar8 = *(int *)(lVar5 + 0x18) + -1;
    if (iVar8 < 0) {
LAB_029d5cb8:
      lVar5 = *(long *)(param_1 + 0x38);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      puVar2 = PTR_DAT_0606f198;
      if (lVar5 != 0) {
        puVar6 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        UnityEngine_Transform__set_localPosition_5873194(*puVar6,puVar6[1],puVar6[2],lVar5,0);
        lVar5 = *(long *)(param_1 + 0x38);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d551 = '\x01';
        }
        if (lVar5 != 0) {
          lVar7 = *(long *)(*(long *)puVar2 + 0xb8);
          UnityEngine_Transform__set_localScale_5874388
                    (*(undefined4 *)(lVar7 + 0xc),*(undefined4 *)(lVar7 + 0x10),
                     *(undefined4 *)(lVar7 + 0x14),lVar5,0);
          if (*(long *)(param_1 + 0x58) != 0) {
            UnityEngine_Transform__set_localRotation_5873f8c
                      (*(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x90),
                       *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98),
                       *(long *)(param_1 + 0x58),0);
            if (*(long *)(param_1 + 0x50) != 0) {
              UnityEngine_Transform__set_localPosition_5873194
                        (*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0),
                         *(undefined4 *)(param_1 + 0xa4),*(long *)(param_1 + 0x50),0);
              if (*(long *)(param_1 + 0x50) != 0) {
                UnityEngine_Transform__set_localRotation_5873f8c
                          (*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),
                           *(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4),
                           *(long *)(param_1 + 0x50),0);
                if (*(long *)(param_1 + 0x50) != 0) {
                  UnityEngine_Transform__set_localScale_5874388
                            (*(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0xbc),
                             *(undefined4 *)(param_1 + 0xc0),*(long *)(param_1 + 0x50),0);
                  *(undefined4 *)(param_1 + 0x88) = 0;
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
                  lVar5 = *(long *)(param_1 + 0x70);
                  if (lVar5 != 0) {
                    iVar8 = 0;
                    while (iVar8 < *(int *)(lVar5 + 0x18)) {
                      lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                                        (lVar5,iVar8,*(undefined8 *)puVar3);
                      if ((lVar5 == 0) ||
                         (lVar5 = UnityEngine_Component__get_transform_58657bc(lVar5,0), lVar5 == 0)
                         ) goto LAB_029d5214;
                      UnityEngine_Transform__set_localPosition_5873194
                                (0,0,(float)iVar8 * 2.75,lVar5,0);
                      if (cRam000000000646d551 == '\0') {
                        FUN_028c25b8(puVar2);
                        cRam000000000646d551 = '\x01';
                      }
                      lVar7 = *(long *)(*(long *)puVar2 + 0xb8);
                      UnityEngine_Transform__set_localScale_5874388
                                (*(undefined4 *)(lVar7 + 0xc),*(undefined4 *)(lVar7 + 0x10),
                                 *(undefined4 *)(lVar7 + 0x14),lVar5,0);
                      lVar5 = *(long *)(param_1 + 0x70);
                      iVar8 = iVar8 + 1;
                      if (lVar5 == 0) goto LAB_029d5214;
                    }
                    if (*(long *)(param_1 + 0x48) != 0) {
                      iVar8 = *(int *)(param_1 + 0x88);
                      lVar5 = UnityEngine_Component__get_gameObject_58657f8
                                        (*(long *)(param_1 + 0x48),0);
                      if (lVar5 != 0) {
                        UnityEngine_GameObject__SetActive_5868b78(lVar5,~(iVar8 - 1U) >> 0x1f,0);
                        if (*(long *)(param_1 + 0x48) != 0) {
                          UnityEngine_Transform__get_localPosition_5873108
                                    (*(long *)(param_1 + 0x48),0);
                          if (*(long *)(param_1 + 0x48) != 0) {
                            UnityEngine_Transform__set_localPosition_5873194
                                      (*(long *)(param_1 + 0x48),0);
                            lVar5 = *(long *)(param_1 + 0x48);
                            if (cRam000000000646d551 == '\0') {
                              FUN_028c25b8(PTR_DAT_0606f198);
                              cRam000000000646d551 = '\x01';
                            }
                            if (lVar5 != 0) {
                              lVar7 = *(long *)(*(long *)puVar2 + 0xb8);
                              UnityEngine_Transform__set_localScale_5874388
                                        (*(undefined4 *)(lVar7 + 0xc),*(undefined4 *)(lVar7 + 0x10),
                                         *(undefined4 *)(lVar7 + 0x14),lVar5,0);
                              if ((*(long *)(param_1 + 0x48) != 0) &&
                                 (lVar5 = UnityEngine_Component__get_gameObject_58657f8
                                                    (*(long *)(param_1 + 0x48),0), lVar5 != 0)) {
                                uVar4 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar5,0);
                                fVar9 = 0.0;
                                if ((uVar4 & 1) != 0) {
                                  fVar9 = (float)_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__GetCoveredFrontEdge_28d4d88
                                                           (param_1);
                                }
                                fVar14 = fVar9 / 2.75;
                                if (fVar9 / 2.75 < 0.0) {
                                  fVar14 = 0.0;
                                }
                                if (*(long *)(param_1 + 0x60) != 0) {
                                  uVar13 = *(undefined4 *)(param_1 + 0xd8);
                                  fVar15 = *(float *)(param_1 + 0xdc);
                                  uVar16 = *(undefined4 *)(param_1 + 0xe0);
                                  fVar18 = *(float *)(param_1 + 0xe4);
                                  fVar9 = fVar9 - *(float *)(param_1 + 0xec);
                                  fVar11 = *(float *)(param_1 + 0xe8) + fVar9;
                                  if (fVar11 <= 0.0) {
                                    fVar11 = 0.0;
                                  }
                                  UnityEngine_SpriteRenderer__set_size_5875ccc
                                            (*(undefined4 *)(param_1 + 0xd0),
                                             (fVar11 / *(float *)(param_1 + 0xe8)) *
                                             *(float *)(param_1 + 0xd4),*(long *)(param_1 + 0x60),0)
                                  ;
                                  if (*(long *)(param_1 + 0x60) != 0) {
                                    lVar5 = UnityEngine_Component__get_transform_58657bc
                                                      (*(long *)(param_1 + 0x60),0);
                                    uVar19 = *(undefined8 *)(param_1 + 0xc4);
                                    fVar11 = *(float *)(param_1 + 0xcc);
                                    if (cRam000000000646d329 == '\0') {
                                      FUN_028c25b8(PTR_DAT_0606f198);
                                      cRam000000000646d329 = '\x01';
                                    }
                                    if (lVar5 != 0) {
                                      fVar9 = fVar9 * 0.5;
                                      uVar12 = *(undefined8 *)
                                                (*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x48)
                                      ;
                                      fVar10 = (float)((ulong)uVar19 >> 0x20) +
                                               (float)((ulong)uVar12 >> 0x20) * fVar9;
                                      UnityEngine_Transform__set_localPosition_5873194
                                                (CONCAT44(fVar10,(float)uVar19 +
                                                                 (float)uVar12 * fVar9),fVar10,
                                                 fVar11 + fVar9 * *(float *)(*(long *)(*(long *)
                                                  PTR_DAT_0606f198 + 0xb8) + 0x50),lVar5,0);
                                      if (*(long *)(param_1 + 0x60) != 0) {
                                        fVar18 = fVar18 * fVar14;
                                        UnityEngine_SpriteRenderer__set_color_5875df4
                                                  (uVar13,fVar15,uVar16,fVar18,
                                                   *(long *)(param_1 + 0x60),0);
                                        if (*(long *)(param_1 + 0x60) != 0) {
                                          UnityEngine_Renderer__set_enabled_5842d98
                                                    (*(long *)(param_1 + 0x60),0.0 < fVar18,0);
                                          if (*(long *)(param_1 + 0x50) != 0) {
                                            UnityEngine_Transform__get_localPosition_5873108
                                                      (*(long *)(param_1 + 0x50),0);
                                            if (*(long *)(param_1 + 0x50) != 0) {
                                              fVar14 = (fVar15 - *(float *)(param_1 + 0xa0)) / 0.75;
                                              fVar9 = fVar14;
                                              if (1.0 < fVar14) {
                                                fVar9 = 1.0;
                                              }
                                              fVar11 = (float)
                                                  UnityEngine_Transform__get_localScale_58742e8
                                                            (*(long *)(param_1 + 0x50),0);
                                              fVar9 = 1.0 - fVar9;
                                              if (fVar14 < 0.0) {
                                                fVar9 = 1.0;
                                              }
                                              if (*(long *)(param_1 + 0x68) != 0) {
                                                fVar14 = *(float *)(param_1 + 0xb8);
                                                uVar13 = *(undefined4 *)(param_1 + 0xfc);
                                                uVar16 = *(undefined4 *)(param_1 + 0x100);
                                                uVar17 = *(undefined4 *)(param_1 + 0x104);
                                                fVar15 = *(float *)(param_1 + 0x108);
                                                lVar5 = UnityEngine_Component__get_transform_58657bc
                                                                  (*(long *)(param_1 + 0x68),0);
                                                if (lVar5 != 0) {
                                                  fVar11 = fVar11 / fVar14;
                                                  UnityEngine_Transform__set_localScale_5874388
                                                            (fVar11 * *(float *)(param_1 + 0xf0),
                                                             fVar11 * *(float *)(param_1 + 0xf4),
                                                             fVar11 * *(float *)(param_1 + 0xf8),
                                                             lVar5,0);
                                                  if (*(long *)(param_1 + 0x68) != 0) {
                                                    fVar9 = fVar9 * fVar15;
                                                    UnityEngine_SpriteRenderer__set_color_5875df4
                                                              (uVar13,uVar16,uVar17,fVar9,
                                                               *(long *)(param_1 + 0x68),0);
                                                    lVar5 = *(long *)(param_1 + 0x68);
                                                    if (lVar5 != 0) {
                                                      if (pcRam000000000647f858 == (code *)0x0) {
                                                        pcRam000000000647f858 =
                                                             (code *)FUN_028c257c(&UNK_012988e5);
                                                      }
                    /* WARNING: Could not recover jumptable at 0x05942dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                                      (*pcRam000000000647f858)
                                                                (lVar5,0.0 < fVar11 && 0.0 < fVar9);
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
              }
            }
          }
        }
      }
    }
    else {
      do {
        auVar20 = System_Collections_Generic_List_ValueTuple_object__object____get_Item_350f57c
                            (lVar5,iVar8,*(undefined8 *)puVar2);
        lVar5 = auVar20._8_8_;
        _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__RemovePendingRevealAt_28d5b94
                  (param_1,iVar8);
        if (lVar5 == 0) break;
        (**(code **)(lVar5 + 0x18))
                  (*(undefined8 *)(lVar5 + 0x40),auVar20._0_8_,*(undefined8 *)(lVar5 + 0x28));
        iVar8 = iVar8 + -1;
        if (iVar8 < 0) goto LAB_029d5cb8;
        lVar5 = *(long *)(param_1 + 0x78);
      } while (lVar5 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

