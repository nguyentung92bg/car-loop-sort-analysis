/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$CopyWorldAppearance
void _GameCore_Scripts_Utilities_Extensions_Extensions__CopyWorldAppearance (UnityEngine_RectTransform_o* target, UnityEngine_RectTransform_o* source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$CopyWorldAppearance
   void _GameCore_Scripts_Utilities_Extensions_Extensions__CopyWorldAppearance
   (UnityEngine_RectTransform_o* target, UnityEngine_RectTransform_o* source, const MethodInfo*
   method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__CopyWorldAppearance_2d127dc
               (undefined1 param_1 [16],ulong param_2,ulong param_3,long param_4,long param_5)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  ulong uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646fb61 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089c28);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06070208);
    bRam000000000646fb61 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(param_4,0);
  if ((uVar5 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Object__op_Implicit_586c418(param_5,0);
    if ((uVar5 & 1) != 0) {
      if (param_4 != 0) {
        lVar6 = UnityEngine_Component__GetComponent_object__3103db0
                          (param_4,*(undefined8 *)PTR_DAT_06089c28);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
        if ((uVar5 & 1) == 0) {
          uVar4 = 0;
        }
        else {
          if (lVar6 == 0) goto LAB_02e12cf8;
          uVar4 = UnityEngine_Animations_ParentConstraint__get_constraintActive_58299d0(lVar6,0);
          UnityEngine_Animations_ParentConstraint__set_constraintActive_5829a0c(lVar6,0,0);
        }
        plVar7 = (long *)UnityEngine_Transform__get_parent_5873b00(param_4,0);
        if (plVar7 == (long *)0x0) {
          plVar7 = (long *)0x0;
        }
        else if (*plVar7 != *(long *)PTR_DAT_0606f168) {
          plVar7 = (long *)0x0;
        }
        if (param_5 != 0) {
          UnityEngine_RectTransform__get_pivot_5872fb8(param_5,0);
          UnityEngine_RectTransform__set_pivot_5873048(param_4,0);
          UnityEngine_Transform__get_rotation_5873df8(param_5,0);
          UnityEngine_Transform__set_rotation_5873e80(param_4,0);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar5 = UnityEngine_Object__op_Implicit_586c418(plVar7,0);
          if ((uVar5 & 1) == 0) {
            if (cRam000000000646d551 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d551 = '\x01';
            }
            lVar8 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
            uVar11 = (ulong)*(uint *)(lVar8 + 0xc);
            uVar19 = (ulong)*(uint *)(lVar8 + 0x10);
            uVar5 = (ulong)*(uint *)(lVar8 + 0x14);
          }
          else {
            if (plVar7 == (long *)0x0) goto LAB_02e12cf8;
            uVar11 = UnityEngine_Transform__get_lossyScale_5875740(plVar7,0);
            uVar5 = param_3;
            uVar19 = param_2;
          }
          uVar12 = UnityEngine_Transform__get_lossyScale_5875740(param_5,0);
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions___CopyWorldAppearance_g__SafeDivide_174_0_2d12cfc
                             (uVar12,uVar11);
          uVar13 = _GameCore_Scripts_Utilities_Extensions_Extensions___CopyWorldAppearance_g__SafeDivide_174_0_2d12cfc
                             (param_2,uVar19);
          uVar14 = _GameCore_Scripts_Utilities_Extensions_Extensions___CopyWorldAppearance_g__SafeDivide_174_0_2d12cfc
                             (param_3,uVar5);
          UnityEngine_Transform__set_localScale_5874388(uVar12,uVar13,param_4,0);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar5 = UnityEngine_Object__op_Implicit_586c418(plVar7,0);
          if ((uVar5 & 1) == 0) {
            UnityEngine_RectTransform__get_rect_5872aac(param_5,0);
            UnityEngine_RectTransform__set_sizeDelta_5872f2c(uVar14,param_4,0);
            UnityEngine_Transform__get_position_5873c08(param_5,0);
            if (pcRam0000000006480e00 == (code *)0x0) {
              pcRam0000000006480e00 = (code *)FUN_028c257c(&UNK_012939a6,0);
            }
            (*pcRam0000000006480e00)(param_4,&stack0xffffffffffffffd0);
            return;
          }
          UnityEngine_RectTransform__set_anchorMin_5872bd8(0x3f000000,0x3f000000,param_4,0);
          UnityEngine_RectTransform__set_anchorMax_5872cf4(0x3f000000,0x3f000000,param_4,0);
          lVar8 = FUN_028c269c(*(undefined8 *)PTR_DAT_06070208,4);
          UnityEngine_RectTransform__GetWorldCorners_58735ac(param_5,lVar8,0);
          if (lVar8 != 0) {
            uVar1 = *(uint *)(lVar8 + 0x18);
            uVar5 = 0;
            puVar9 = (undefined4 *)(lVar8 + 0x28);
            do {
              if (uVar1 <= uVar5) goto LAB_02e12cf4;
              if (plVar7 == (long *)0x0) goto LAB_02e12cf8;
              uVar15 = puVar9[-1];
              uVar16 = *puVar9;
              uVar10 = UnityEngine_Transform__InverseTransformPoint_58753f0(puVar9[-2],plVar7,0);
              if (*(uint *)(lVar8 + 0x18) <= uVar5) goto LAB_02e12cf4;
              puVar9[-2] = uVar10;
              puVar9[-1] = uVar15;
              *puVar9 = uVar16;
              uVar1 = *(uint *)(lVar8 + 0x18);
              uVar5 = uVar5 + 1;
              puVar9 = puVar9 + 3;
            } while (uVar5 != 4);
            if (3 < uVar1) {
              fVar17 = *(float *)(lVar8 + 0x44);
              fVar18 = *(float *)(lVar8 + 0x48);
              fVar20 = *(float *)(lVar8 + 0x4c);
              fVar21 = *(float *)(lVar8 + 0x20);
              fVar22 = *(float *)(lVar8 + 0x24);
              fVar23 = *(float *)(lVar8 + 0x28);
              if (cRam000000000646d781 == '\0') {
                FUN_028c25b8(PTR_DAT_0606f378);
                cRam000000000646d781 = '\x01';
              }
              puVar3 = PTR_DAT_0606f378;
              if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
                FUN_028c272c();
              }
              if (1 < *(uint *)(lVar8 + 0x18)) {
                fVar17 = fVar17 - fVar21;
                fVar18 = fVar18 - fVar22;
                fVar20 = fVar20 - fVar23;
                fVar21 = *(float *)(lVar8 + 0x2c);
                uVar12 = *(undefined8 *)(lVar8 + 0x30);
                fVar22 = *(float *)(lVar8 + 0x20);
                uVar13 = *(undefined8 *)(lVar8 + 0x24);
                if (cRam000000000646d781 == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f378);
                  cRam000000000646d781 = '\x01';
                }
                fVar21 = fVar21 - fVar22;
                fVar22 = (float)uVar12 - (float)uVar13;
                fVar23 = (float)((ulong)uVar12 >> 0x20) - (float)((ulong)uVar13 >> 0x20);
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                UnityEngine_RectTransform__set_sizeDelta_5872f2c
                          (SQRT(fVar20 * fVar20 + fVar17 * fVar17 + fVar18 * fVar18),
                           SQRT(fVar23 * fVar23 + fVar21 * fVar21 + fVar22 * fVar22),param_4,0);
                UnityEngine_Transform__get_position_5873c08(param_5,0);
                UnityEngine_Transform__set_position_5873ca8(param_4,0);
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
                if ((uVar5 & 1) == 0) {
                  return;
                }
                if (lVar6 != 0) {
                  if (pcRam000000000647ea70 == (code *)0x0) {
                    pcRam000000000647ea70 = (code *)FUN_028c257c(&UNK_01282997);
                  }
                    /* WARNING: Could not recover jumptable at 0x05929a4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam000000000647ea70)(lVar6,uVar4 & 1);
                  return;
                }
                goto LAB_02e12cf8;
              }
            }
LAB_02e12cf4:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
        }
      }
LAB_02e12cf8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

