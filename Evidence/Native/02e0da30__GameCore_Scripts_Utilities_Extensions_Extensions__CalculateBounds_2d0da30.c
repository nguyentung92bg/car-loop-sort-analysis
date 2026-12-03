/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$CalculateBounds
UnityEngine_Bounds_o _GameCore_Scripts_Utilities_Extensions_Extensions__CalculateBounds (UnityEngine_Vector3_o position, UnityEngine_SpriteRenderer_array* spriteRenderers, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$CalculateBounds
   UnityEngine_Bounds_o _GameCore_Scripts_Utilities_Extensions_Extensions__CalculateBounds
   (UnityEngine_Vector3_o position, UnityEngine_SpriteRenderer_array* spriteRenderers, const
   MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__CalculateBounds_2d0da30
               (float *param_1,float param_2,float param_3,float param_4,long param_5)

{
  uint uVar1;
  float fVar2;
  undefined *puVar3;
  float *pfVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  puVar3 = PTR_DAT_0606f198;
  fVar2 = _UNK_012b59e0;
  pfVar4 = *(float **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  fVar14 = *pfVar4 * 0.5;
  fVar15 = pfVar4[1] * 0.5;
  fVar16 = pfVar4[2] * 0.5;
  if ((param_5 != 0) && (uVar1 = *(uint *)(param_5 + 0x18), 0 < (int)uVar1)) {
    lVar6 = 0;
    do {
      if (uVar1 <= (uint)lVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      lVar5 = *(long *)(param_5 + 0x20 + lVar6 * 8);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(puVar3);
        cRam000000000646d326 = '\x01';
      }
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      pfVar4 = *(float **)(*(long *)puVar3 + 0xb8);
      if (fVar2 <= (fVar16 - pfVar4[2]) * (fVar16 - pfVar4[2]) +
                   (fVar14 - *pfVar4) * (fVar14 - *pfVar4) +
                   (fVar15 - pfVar4[1]) * (fVar15 - pfVar4[1])) {
        UnityEngine_Renderer__get_bounds_584281c(&fStack_a8,lVar5,0);
        fVar17 = fStack_a8 - fStack_9c;
        fVar18 = fStack_a4 - fStack_98;
        fVar19 = fStack_a0 - fStack_94;
        fVar7 = fStack_a8 + fStack_9c;
        fVar10 = param_2 - fVar14;
        if (fVar17 <= param_2 - fVar14) {
          fVar10 = fVar17;
        }
        fVar8 = fStack_a4 + fStack_98;
        fVar11 = param_3 - fVar15;
        if (fVar18 <= param_3 - fVar15) {
          fVar11 = fVar18;
        }
        fVar9 = fStack_a0 + fStack_94;
        fVar12 = param_4 - fVar16;
        if (fVar19 <= param_4 - fVar16) {
          fVar12 = fVar19;
        }
        fVar13 = fVar14 + param_2;
        if (fVar14 + param_2 <= fVar17) {
          fVar13 = fVar17;
        }
        fVar14 = fVar15 + param_3;
        if (fVar15 + param_3 <= fVar18) {
          fVar14 = fVar18;
        }
        fVar15 = fVar16 + param_4;
        if (fVar16 + param_4 <= fVar19) {
          fVar15 = fVar19;
        }
        fVar16 = (fVar13 - fVar10) * 0.5;
        fVar17 = (fVar14 - fVar11) * 0.5;
        fVar18 = (fVar15 - fVar12) * 0.5;
        param_2 = (fVar10 + fVar16) - fVar16;
        fVar16 = fVar16 + fVar10 + fVar16;
        param_3 = (fVar11 + fVar17) - fVar17;
        fVar17 = fVar17 + fVar11 + fVar17;
        param_4 = (fVar12 + fVar18) - fVar18;
        if (fVar7 <= param_2) {
          param_2 = fVar7;
        }
        if (fVar8 <= param_3) {
          param_3 = fVar8;
        }
        if (fVar9 <= param_4) {
          param_4 = fVar9;
        }
        fVar18 = fVar18 + fVar12 + fVar18;
        if (fVar16 <= fVar7) {
          fVar16 = fVar7;
        }
        if (fVar17 <= fVar8) {
          fVar17 = fVar8;
        }
        if (fVar18 <= fVar9) {
          fVar18 = fVar9;
        }
        fVar14 = (fVar16 - param_2) * 0.5;
        fVar15 = (fVar17 - param_3) * 0.5;
        fVar16 = (fVar18 - param_4) * 0.5;
        param_2 = param_2 + fVar14;
        param_3 = param_3 + fVar15;
        param_4 = param_4 + fVar16;
      }
      else {
        UnityEngine_Renderer__get_bounds_584281c(&fStack_a8,lVar5,0);
        param_4 = fStack_a0;
        param_3 = fStack_a4;
        param_2 = fStack_a8;
        fVar14 = fStack_9c;
        fVar15 = fStack_98;
        fVar16 = fStack_94;
      }
      uVar1 = *(uint *)(param_5 + 0x18);
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < (int)uVar1);
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = fVar14;
  param_1[4] = fVar15;
  param_1[5] = fVar16;
  return;
}

