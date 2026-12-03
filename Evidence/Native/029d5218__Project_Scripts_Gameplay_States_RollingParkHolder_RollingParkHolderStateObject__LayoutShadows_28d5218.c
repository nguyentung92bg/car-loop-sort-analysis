/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$LayoutShadows
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__LayoutShadows (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029d5274) */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$LayoutShadows
   void 
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__LayoutShadows
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__LayoutShadows_28d5218
               (long param_1)

{
  long lVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined8 uVar13;
  
  if ((*(long *)(param_1 + 0x48) != 0) &&
     (lVar1 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0), lVar1 != 0
     )) {
    uVar2 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar1,0);
    fVar3 = 0.0;
    if ((uVar2 & 1) != 0) {
      fVar3 = (float)_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__GetCoveredFrontEdge_28d4d88
                               (param_1);
    }
    fVar8 = fVar3 / 2.75;
    if (fVar3 / 2.75 < 0.0) {
      fVar8 = 0.0;
    }
    if (*(long *)(param_1 + 0x60) != 0) {
      uVar7 = *(undefined4 *)(param_1 + 0xd8);
      fVar9 = *(float *)(param_1 + 0xdc);
      uVar10 = *(undefined4 *)(param_1 + 0xe0);
      fVar12 = *(float *)(param_1 + 0xe4);
      fVar3 = fVar3 - *(float *)(param_1 + 0xec);
      fVar5 = *(float *)(param_1 + 0xe8) + fVar3;
      if (fVar5 <= 0.0) {
        fVar5 = 0.0;
      }
      UnityEngine_SpriteRenderer__set_size_5875ccc
                (*(undefined4 *)(param_1 + 0xd0),
                 (fVar5 / *(float *)(param_1 + 0xe8)) * *(float *)(param_1 + 0xd4),
                 *(long *)(param_1 + 0x60),0);
      if (*(long *)(param_1 + 0x60) != 0) {
        lVar1 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x60),0);
        uVar13 = *(undefined8 *)(param_1 + 0xc4);
        fVar5 = *(float *)(param_1 + 0xcc);
        if (cRam000000000646d329 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d329 = '\x01';
        }
        if (lVar1 != 0) {
          fVar3 = fVar3 * 0.5;
          uVar6 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x48);
          fVar4 = (float)((ulong)uVar13 >> 0x20) + (float)((ulong)uVar6 >> 0x20) * fVar3;
          UnityEngine_Transform__set_localPosition_5873194
                    (CONCAT44(fVar4,(float)uVar13 + (float)uVar6 * fVar3),fVar4,
                     fVar5 + fVar3 * *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x50),
                     lVar1,0);
          if (*(long *)(param_1 + 0x60) != 0) {
            fVar12 = fVar12 * fVar8;
            UnityEngine_SpriteRenderer__set_color_5875df4
                      (uVar7,fVar9,uVar10,fVar12,*(long *)(param_1 + 0x60),0);
            if (*(long *)(param_1 + 0x60) != 0) {
              UnityEngine_Renderer__set_enabled_5842d98(*(long *)(param_1 + 0x60),0.0 < fVar12,0);
              if (*(long *)(param_1 + 0x50) != 0) {
                UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_1 + 0x50),0);
                if (*(long *)(param_1 + 0x50) != 0) {
                  fVar8 = (fVar9 - *(float *)(param_1 + 0xa0)) / 0.75;
                  fVar3 = fVar8;
                  if (1.0 < fVar8) {
                    fVar3 = 1.0;
                  }
                  fVar5 = (float)UnityEngine_Transform__get_localScale_58742e8
                                           (*(long *)(param_1 + 0x50),0);
                  fVar3 = 1.0 - fVar3;
                  if (fVar8 < 0.0) {
                    fVar3 = 1.0;
                  }
                  if (*(long *)(param_1 + 0x68) != 0) {
                    fVar8 = *(float *)(param_1 + 0xb8);
                    uVar7 = *(undefined4 *)(param_1 + 0xfc);
                    uVar10 = *(undefined4 *)(param_1 + 0x100);
                    uVar11 = *(undefined4 *)(param_1 + 0x104);
                    fVar9 = *(float *)(param_1 + 0x108);
                    lVar1 = UnityEngine_Component__get_transform_58657bc
                                      (*(long *)(param_1 + 0x68),0);
                    if (lVar1 != 0) {
                      fVar5 = fVar5 / fVar8;
                      UnityEngine_Transform__set_localScale_5874388
                                (fVar5 * *(float *)(param_1 + 0xf0),
                                 fVar5 * *(float *)(param_1 + 0xf4),
                                 fVar5 * *(float *)(param_1 + 0xf8),lVar1,0);
                      if (*(long *)(param_1 + 0x68) != 0) {
                        fVar3 = fVar3 * fVar9;
                        UnityEngine_SpriteRenderer__set_color_5875df4
                                  (uVar7,uVar10,uVar11,fVar3,*(long *)(param_1 + 0x68),0);
                        lVar1 = *(long *)(param_1 + 0x68);
                        if (lVar1 != 0) {
                          if (pcRam000000000647f858 == (code *)0x0) {
                            pcRam000000000647f858 = (code *)FUN_028c257c(&UNK_012988e5);
                          }
                    /* WARNING: Could not recover jumptable at 0x05942dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*pcRam000000000647f858)(lVar1,0.0 < fVar5 && 0.0 < fVar3);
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

