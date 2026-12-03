/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.Outline$$UpdateCharacters
UnityEngine_Vector3_array* _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__UpdateCharacters (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline_o* __this, TMPro_TMP_Text_o* text, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.Outline$$UpdateCharacters
   UnityEngine_Vector3_array*
   _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__UpdateCharacters
   (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline_o* __this, TMPro_TMP_Text_o*
   text, const MethodInfo* method); */

long _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline__UpdateCharacters_294fae0
               (long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  float *pfVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  if (param_2 != (long *)0x0) {
    if ((char)param_2[0x47] == '\0') {
      fVar17 = 1.0;
    }
    else {
      fVar14 = (*(float *)((long)param_2 + 0x1e4) / *(float *)(param_2 + 0x4a)) /
               (*(float *)((long)param_2 + 0x254) / *(float *)(param_2 + 0x4a));
      fVar17 = fVar14;
      if (1.0 < fVar14) {
        fVar17 = 1.0;
      }
      fVar17 = fVar17 + 0.0;
      if (fVar14 < 0.0) {
        fVar17 = 0.0;
      }
    }
    lVar9 = param_2[0x6d];
    UnityEngine_Matrix4x4__Scale_585a9a8
              (&uStack_110,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),0,0);
    uStack_c8 = uStack_108;
    uStack_d0 = uStack_110;
    uStack_b8 = uStack_f8;
    uStack_c0 = uStack_100;
    uStack_a8 = uStack_e8;
    uStack_b0 = uStack_f0;
    uStack_98 = uStack_d8;
    uStack_a0 = uStack_e0;
    if (lVar9 == 0) {
      return 0;
    }
    plVar4 = *(long **)(lVar9 + 0x10);
    if (plVar4 != (long *)0x0) {
      uVar2 = *(uint *)(lVar9 + 0x18);
      lVar5 = (**(code **)(*plVar4 + 0x608))(plVar4,*(undefined8 *)(*plVar4 + 0x610));
      if (lVar5 != 0) {
        lVar5 = UnityEngine_Mesh__get_vertices_5848d94(lVar5,0);
        if (uVar2 == 0) {
          return 0;
        }
        if ((int)uVar2 < 1) {
          return lVar5;
        }
        uVar10 = 0;
        while (lVar7 = *(long *)(lVar9 + 0x38), lVar7 != 0) {
          if (*(uint *)(lVar7 + 0x18) <= uVar10) {
LAB_02a4fe3c:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          if (*(char *)(lVar7 + uVar10 * 0x178 + 0x194) != '\0') {
            if (lVar5 == 0) break;
            uVar3 = *(uint *)(lVar7 + uVar10 * 0x178 + 0x6c);
            uVar8 = *(undefined8 *)(lVar5 + 0x18);
            lVar7 = (long)(int)uVar3;
            if ((int)uVar3 < 0x7ffffffc) {
              lVar11 = lVar7 * 0xc;
              uVar13 = uVar3;
              do {
                if ((int)uVar8 <= (int)uVar13) {
                  return 0;
                }
                lVar6 = (**(code **)(*param_2 + 0x608))(param_2,*(undefined8 *)(*param_2 + 0x610));
                if ((lVar6 == 0) ||
                   (lVar6 = UnityEngine_Mesh__get_vertices_5848d94(lVar6,0), lVar6 == 0))
                goto LAB_02a4fe40;
                if (*(int *)(lVar6 + 0x18) <= (int)uVar13) {
                  return 0;
                }
                lVar6 = (**(code **)(*param_2 + 0x608))(param_2,*(undefined8 *)(*param_2 + 0x610));
                if ((lVar6 == 0) ||
                   (lVar6 = UnityEngine_Mesh__get_vertices_5848d94(lVar6,0), lVar6 == 0))
                goto LAB_02a4fe40;
                if ((*(uint *)(lVar6 + 0x18) <= uVar13) || (*(uint *)(lVar5 + 0x18) <= uVar13))
                goto LAB_02a4fe3c;
                uVar8 = *(undefined8 *)(lVar6 + lVar11 + 0x20);
                fVar14 = *(float *)(lVar6 + lVar11 + 0x28);
                lVar6 = lVar5 + lVar11;
                *(undefined8 *)(lVar6 + 0x20) = uVar8;
                *(float *)(lVar6 + 0x28) = fVar14;
                if (*(uint *)(lVar5 + 0x18) <= uVar13) goto LAB_02a4fe3c;
                uVar20 = *(undefined8 *)(param_1 + 0x20);
                *(float *)(lVar6 + 0x28) = fVar17 * 0.0 + fVar14;
                uVar13 = uVar13 + 1;
                *(ulong *)(lVar6 + 0x20) =
                     CONCAT44((float)((ulong)uVar8 >> 0x20) +
                              fVar17 * (float)((ulong)uVar20 >> 0x20),
                              (float)uVar8 + fVar17 * (float)uVar20);
                uVar8 = *(undefined8 *)(lVar5 + 0x18);
                lVar11 = lVar11 + 0xc;
              } while (uVar3 + 4 != uVar13);
            }
            uVar13 = (uint)uVar8;
            if ((int)uVar13 <= (int)uVar3) {
              return 0;
            }
            uVar1 = uVar3 + 2;
            if ((int)uVar13 <= (int)uVar1) {
              return 0;
            }
            if ((uVar13 <= uVar3) || (uVar13 <= uVar1)) goto LAB_02a4fe3c;
            if ((int)uVar13 <= lVar7) {
              return 0;
            }
            uVar20 = *(undefined8 *)(lVar5 + 0x20 + lVar7 * 0xc);
            uVar18 = *(undefined8 *)(lVar5 + 0x20 + (long)(int)uVar1 * 0xc);
            lVar11 = 0;
            fVar14 = ((float)uVar20 + (float)uVar18) * 0.5;
            fVar21 = ((float)((ulong)uVar20 >> 0x20) + (float)((ulong)uVar18 >> 0x20)) * 0.5;
            pfVar12 = (float *)(lVar5 + 0x20 + lVar7 * 0xc);
            while( true ) {
              uVar13 = uVar3 + (int)lVar11;
              if ((uint)uVar8 <= uVar13) goto LAB_02a4fe3c;
              fVar16 = (float)((ulong)*(undefined8 *)pfVar12 >> 0x20) - fVar21;
              *(ulong *)pfVar12 = CONCAT44(fVar16,(float)*(undefined8 *)pfVar12 - fVar14);
              if (*(uint *)(lVar5 + 0x18) <= uVar13) goto LAB_02a4fe3c;
              fVar19 = pfVar12[2];
              fVar15 = (float)UnityEngine_Matrix4x4__MultiplyPoint3x4_585a908(&uStack_d0,0);
              if (*(uint *)(lVar5 + 0x18) <= uVar13) goto LAB_02a4fe3c;
              *pfVar12 = fVar15;
              pfVar12[1] = fVar16;
              pfVar12[2] = fVar19;
              if (*(uint *)(lVar5 + 0x18) <= uVar13) goto LAB_02a4fe3c;
              *(ulong *)pfVar12 = CONCAT44(fVar21 + fVar16,fVar14 + fVar15);
              pfVar12[2] = fVar19 + 0.0;
              if (lVar11 == 3) break;
              uVar8 = *(undefined8 *)(lVar5 + 0x18);
              lVar11 = lVar11 + 1;
              pfVar12 = pfVar12 + 3;
              if ((long)(int)uVar8 <= lVar7 + lVar11) {
                return 0;
              }
            }
          }
          uVar10 = uVar10 + 1;
          if (uVar10 == uVar2) {
            return lVar5;
          }
        }
      }
    }
  }
LAB_02a4fe40:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

