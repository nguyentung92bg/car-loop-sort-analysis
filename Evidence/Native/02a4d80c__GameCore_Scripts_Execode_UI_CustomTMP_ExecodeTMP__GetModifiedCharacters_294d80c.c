/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$GetModifiedCharacters
UnityEngine_Vector3_array* _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__GetModifiedCharacters (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$GetModifiedCharacters
   UnityEngine_Vector3_array*
   _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__GetModifiedCharacters
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__GetModifiedCharacters_294d80c(long *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  float *pfVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  undefined8 uVar23;
  float fVar24;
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
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
                    /* try { // try from 02a4d834 to 02b4d88f has its CatchHandler @ 02a4e92c */
  if ((bRam000000000646daab & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074f68);
    bRam000000000646daab = 1;
  }
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  if (param_1[0x6d] != 0) {
    uVar1 = *(uint *)(param_1[0x6d] + 0x18);
    lVar3 = (**(code **)(*param_1 + 0x608))(param_1,*(undefined8 *)(*param_1 + 0x610));
    if (lVar3 == 0) {
LAB_02a4dde4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = UnityEngine_Mesh__get_vertices_5848d94(lVar3,0);
    if (uVar1 != 0) {
      if ((int)uVar1 < 1) {
        return lVar3;
      }
                    /* try { // try from 02a4d89c to 02b4d8a3 has its CatchHandler @ 02a4e904 */
      uVar12 = 0;
      do {
                    /* try { // try from 02a4d8bc to 02b4d8fb has its CatchHandler @ 02a4eb4c */
        if ((param_1[0x6d] == 0) || (lVar9 = *(long *)(param_1[0x6d] + 0x38), lVar9 == 0))
        goto LAB_02a4dde4;
        if (*(uint *)(lVar9 + 0x18) <= uVar12) {
LAB_02a4dde0:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        if (*(char *)(lVar9 + uVar12 * 0x178 + 0x194) != '\0') {
          if (lVar3 == 0) goto LAB_02a4dde4;
          uVar2 = *(uint *)(lVar9 + uVar12 * 0x178 + 0x6c);
          lVar9 = (long)(int)uVar2;
          uVar8 = *(uint *)(lVar3 + 0x18);
          if ((int)uVar8 <= (int)uVar2) {
            return 0;
          }
          uVar14 = uVar2 + 2;
          if ((int)uVar8 <= (int)uVar14) {
            return 0;
          }
                    /* try { // try from 02a4d908 to 02b4d90f has its CatchHandler @ 02a4e900 */
          if ((uVar8 <= uVar2) || (uVar8 <= uVar14)) goto LAB_02a4dde0;
                    /* try { // try from 02a4d928 to 02b4d967 has its CatchHandler @ 02a4eb48 */
          puVar16 = (undefined8 *)(lVar3 + 0x20 + lVar9 * 0xc);
          puVar15 = (undefined8 *)(lVar3 + 0x20 + (long)(int)uVar14 * 0xc);
          uVar19 = *puVar16;
          uVar23 = *puVar15;
          fVar17 = ((float)uVar19 + (float)uVar23) * 0.5;
          fVar20 = ((float)((ulong)uVar19 >> 0x20) + (float)((ulong)uVar23 >> 0x20)) * 0.5;
          uVar4 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ApplyModifiedScales_294cd24
                            (param_1);
          if ((uVar4 & 1) == 0) {
            lVar10 = 0;
            puVar15 = (undefined8 *)(lVar3 + 0x20 + lVar9 * 0xc);
            do {
              uVar8 = (uint)*(undefined8 *)(lVar3 + 0x18);
              if ((long)(int)uVar8 <= lVar9 + lVar10) {
                return 0;
              }
                    /* try { // try from 02a4d9d8 to 02b4d9f7 has its CatchHandler @ 02a4e984 */
              if (uVar8 <= uVar2 + (int)lVar10) goto LAB_02a4dde0;
              lVar10 = lVar10 + 1;
              *puVar15 = CONCAT44((float)((ulong)*puVar15 >> 0x20) - fVar20,(float)*puVar15 - fVar17
                                 );
              puVar15 = (undefined8 *)((long)puVar15 + 0xc);
                    /* try { // try from 02a4d9fc to 02b4da03 has its CatchHandler @ 02a4e8f8 */
            } while (lVar10 != 4);
          }
          else {
            iVar7 = *(int *)(lVar3 + 0x18);
            if ((int)uVar2 < iVar7) {
              plVar5 = (long *)_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ScaleModifier_294cc00
                                         (param_1);
              if (plVar5 == (long *)0x0) goto LAB_02a4dde4;
              lVar10 = *plVar5;
                    /* try { // try from 02a4d974 to 02b4d97b has its CatchHandler @ 02a4e8fc */
              uVar4 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar4 != 0) {
                piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                    /* try { // try from 02a4d994 to 02b4d9d3 has its CatchHandler @ 02a4eb44 */
                  if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06074f68) {
                    puVar6 = (undefined8 *)(lVar10 + (long)(*piVar11 + 1) * 0x10 + 0x138);
                    goto LAB_02a4da14;
                  }
                  uVar4 = uVar4 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar4 != 0);
              }
              puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06074f68,1);
LAB_02a4da14:
                    /* try { // try from 02a4da18 to 02b4da57 has its CatchHandler @ 02a4ea8c */
              lVar10 = (*(code *)*puVar6)(plVar5,puVar6[1]);
              if (lVar10 == 0) goto LAB_02a4dde4;
              if ((*(uint *)(lVar10 + 0x18) <= uVar12) || (*(uint *)(lVar3 + 0x18) <= uVar2))
              goto LAB_02a4dde0;
              lVar10 = lVar10 + uVar12 * 0x178;
              uVar19 = *(undefined8 *)(lVar10 + 0x11c);
              uVar21 = *(undefined4 *)(lVar10 + 0x124);
              *puVar16 = CONCAT44((float)((ulong)uVar19 >> 0x20) - fVar20,(float)uVar19 - fVar17);
              *(undefined4 *)(lVar3 + lVar9 * 0xc + 0x28) = uVar21;
              iVar7 = *(int *)(lVar3 + 0x18);
            }
            uVar8 = uVar2 + 1;
            if ((int)uVar8 < iVar7) {
              plVar5 = (long *)_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ScaleModifier_294cc00
                                         (param_1);
              if (plVar5 == (long *)0x0) goto LAB_02a4dde4;
              lVar10 = *plVar5;
              uVar4 = (ulong)*(ushort *)(lVar10 + 0x12e);
                    /* try { // try from 02a4da94 to 02b4dabb has its CatchHandler @ 02a4e98c */
              if (uVar4 != 0) {
                piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06074f68) {
                    puVar16 = (undefined8 *)(lVar10 + (long)(*piVar11 + 1) * 0x10 + 0x138);
                    goto LAB_02a4dae0;
                  }
                  uVar4 = uVar4 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar4 != 0);
              }
              puVar16 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06074f68,1);
LAB_02a4dae0:
              lVar10 = (*(code *)*puVar16)(plVar5,puVar16[1]);
              if (lVar10 == 0) goto LAB_02a4dde4;
                    /* try { // try from 02a4db08 to 02b4db43 has its CatchHandler @ 02a4e8bc */
              if ((*(uint *)(lVar10 + 0x18) <= uVar12) || (*(uint *)(lVar3 + 0x18) <= uVar8))
              goto LAB_02a4dde0;
              lVar10 = lVar10 + uVar12 * 0x178;
              uVar19 = *(undefined8 *)(lVar10 + 0x110);
              uVar21 = *(undefined4 *)(lVar10 + 0x118);
              lVar10 = lVar3 + (long)(int)uVar8 * 0xc;
              *(ulong *)(lVar10 + 0x20) =
                   CONCAT44((float)((ulong)uVar19 >> 0x20) - fVar20,(float)uVar19 - fVar17);
              *(undefined4 *)(lVar10 + 0x28) = uVar21;
              iVar7 = *(int *)(lVar3 + 0x18);
            }
            if ((int)uVar14 < iVar7) {
              plVar5 = (long *)_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ScaleModifier_294cc00
                                         (param_1);
              if (plVar5 == (long *)0x0) goto LAB_02a4dde4;
              lVar10 = *plVar5;
                    /* try { // try from 02a4db50 to 02b4db6f has its CatchHandler @ 02a4e8c4 */
              uVar4 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar4 != 0) {
                piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06074f68) {
                    puVar16 = (undefined8 *)(lVar10 + (long)(*piVar11 + 1) * 0x10 + 0x138);
                    goto LAB_02a4dba8;
                  }
                  uVar4 = uVar4 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar4 != 0);
              }
                    /* try { // try from 02a4db88 to 02b4db8f has its CatchHandler @ 02a4e894 */
              puVar16 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06074f68,1);
LAB_02a4dba8:
              lVar10 = (*(code *)*puVar16)(plVar5,puVar16[1]);
              if (lVar10 == 0) goto LAB_02a4dde4;
                    /* try { // try from 02a4dbbc to 02b4dbc3 has its CatchHandler @ 02a4eb64 */
                    /* try { // try from 02a4dbd0 to 02b4dbd7 has its CatchHandler @ 02a4eb5c */
              if ((*(uint *)(lVar10 + 0x18) <= uVar12) || (*(uint *)(lVar3 + 0x18) <= uVar14))
              goto LAB_02a4dde0;
              lVar10 = lVar10 + uVar12 * 0x178;
              uVar19 = *(undefined8 *)(lVar10 + 0x128);
              uVar21 = *(undefined4 *)(lVar10 + 0x130);
                    /* try { // try from 02a4dbec to 02b4dc0f has its CatchHandler @ 02a4ec1c */
              *puVar15 = CONCAT44((float)((ulong)uVar19 >> 0x20) - fVar20,(float)uVar19 - fVar17);
              *(undefined4 *)(lVar3 + (long)(int)uVar14 * 0xc + 0x28) = uVar21;
              iVar7 = *(int *)(lVar3 + 0x18);
            }
            uVar8 = uVar2 + 3;
            if ((int)uVar8 < iVar7) {
              plVar5 = (long *)_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_ScaleModifier_294cc00
                                         (param_1);
              if (plVar5 == (long *)0x0) goto LAB_02a4dde4;
              lVar10 = *plVar5;
                    /* try { // try from 02a4dc1c to 02b4dc27 has its CatchHandler @ 02a4eb60 */
              uVar4 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar4 != 0) {
                piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                    /* try { // try from 02a4dc3c to 02b4dc4b has its CatchHandler @ 02a4e8c0 */
                  if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06074f68) {
                    /* try { // try from 02a4dc70 to 02b4dc93 has its CatchHandler @ 02a4e928 */
                    puVar15 = (undefined8 *)(lVar10 + (long)(*piVar11 + 1) * 0x10 + 0x138);
                    goto LAB_02a4dc74;
                  }
                  uVar4 = uVar4 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar4 != 0);
              }
                    /* try { // try from 02a4dc54 to 02b4dc5b has its CatchHandler @ 02a4e890 */
              puVar15 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06074f68,1);
LAB_02a4dc74:
              lVar10 = (*(code *)*puVar15)(plVar5,puVar15[1]);
              if (lVar10 == 0) goto LAB_02a4dde4;
              if ((*(uint *)(lVar10 + 0x18) <= uVar12) || (*(uint *)(lVar3 + 0x18) <= uVar8))
              goto LAB_02a4dde0;
                    /* try { // try from 02a4dca0 to 02b4dcdf has its CatchHandler @ 02a4e924 */
              lVar10 = lVar10 + uVar12 * 0x178;
              uVar19 = *(undefined8 *)(lVar10 + 0x134);
              uVar21 = *(undefined4 *)(lVar10 + 0x13c);
              lVar10 = lVar3 + (long)(int)uVar8 * 0xc;
              *(ulong *)(lVar10 + 0x20) =
                   CONCAT44((float)((ulong)uVar19 >> 0x20) - fVar20,(float)uVar19 - fVar17);
              *(undefined4 *)(lVar10 + 0x28) = uVar21;
            }
          }
          _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__ComputeTransformationMatrix_294dde8
                    (&uStack_f0,CONCAT44(fVar20,fVar17),fVar20,0,param_1,uVar12 & 0xffffffff);
                    /* try { // try from 02a4dcec to 02b4dd4f has its CatchHandler @ 02a4e970 */
          lVar10 = 0;
          pfVar13 = (float *)(lVar3 + 0x28 + lVar9 * 0xc);
          uStack_a8 = uStack_e8;
          uStack_b0 = uStack_f0;
          uStack_98 = uStack_d8;
          uStack_a0 = uStack_e0;
          uStack_88 = uStack_c8;
          uStack_90 = uStack_d0;
          uStack_78 = uStack_b8;
          uStack_80 = uStack_c0;
          do {
            uVar8 = (uint)*(undefined8 *)(lVar3 + 0x18);
            if ((long)(int)uVar8 <= lVar9 + lVar10) {
              return 0;
            }
            uVar14 = uVar2 + (int)lVar10;
            if (uVar8 <= uVar14) goto LAB_02a4dde0;
            fVar22 = pfVar13[-1];
            fVar24 = *pfVar13;
            fVar18 = (float)UnityEngine_Matrix4x4__MultiplyPoint3x4_585a908
                                      (pfVar13[-2],&uStack_b0,0);
            if (*(uint *)(lVar3 + 0x18) <= uVar14) goto LAB_02a4dde0;
            pfVar13[-2] = fVar18;
            pfVar13[-1] = fVar22;
            *pfVar13 = fVar24;
            if (*(uint *)(lVar3 + 0x18) <= uVar14) goto LAB_02a4dde0;
            lVar10 = lVar10 + 1;
            *pfVar13 = fVar24 + 0.0;
            *(ulong *)(pfVar13 + -2) = CONCAT44(fVar20 + fVar22,fVar17 + fVar18);
            pfVar13 = pfVar13 + 3;
          } while (lVar10 != 4);
                    /* try { // try from 02a4dd8c to 02b4ddb3 has its CatchHandler @ 02a4e8ec */
          lVar9 = (**(code **)(*param_1 + 0x608))(param_1,*(undefined8 *)(*param_1 + 0x610));
          if (lVar9 == 0) goto LAB_02a4dde4;
          UnityEngine_Mesh__RecalculateBounds_584b290(lVar9,0);
        }
        uVar12 = uVar12 + 1;
        if (uVar12 == uVar1) {
          return lVar3;
        }
      } while( true );
    }
  }
                    /* try { // try from 02a4ddd8 to 02b4dddf has its CatchHandler @ 02a4e8ac */
  return 0;
}

