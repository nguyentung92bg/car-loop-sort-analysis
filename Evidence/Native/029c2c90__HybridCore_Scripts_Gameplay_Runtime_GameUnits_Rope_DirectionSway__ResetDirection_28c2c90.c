/* IL2CPP: _HybridCore.Scripts.Gameplay.Runtime.GameUnits.Rope.DirectionSway$$ResetDirection
void _HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway__ResetDirection (_HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _HybridCore.Scripts.Gameplay.Runtime.GameUnits.Rope.DirectionSway$$ResetDirection
   void _HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway__ResetDirection
   (_HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway_o* __this, const MethodInfo*
   method); */

void _HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway__ResetDirection_28c2c90
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  float *pfVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  ulong uVar17;
  ulong uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  puVar1 = PTR_DAT_0606d8f8;
  pfVar4 = *(float **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  fVar7 = *pfVar4;
  fVar14 = pfVar4[1];
  fVar19 = pfVar4[2];
  if ((bRam000000000646d56d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d56d = 1;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x78);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(uVar6,0,0);
  if ((uVar3 & 1) != 0) {
    return;
  }
  if (*(char *)(param_1 + 0x38) != '\0') {
    fVar7 = -fVar7;
    fVar14 = -fVar14;
    fVar19 = -fVar19;
  }
  if (cRam000000000646d646 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d646 = '\x01';
  }
  puVar1 = PTR_DAT_0606f378;
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar18 = 0x40a00000;
  fVar20 = SQRT(fVar19 * fVar19 + fVar7 * fVar7 + fVar14 * fVar14);
  uVar3 = (ulong)(uint)fVar20;
  fVar12 = fVar20 / 5.0;
  if (1.0 < fVar20 / 5.0) {
    fVar12 = 1.0;
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    uVar17 = (ulong)(uint)_UNK_012b5bac;
    if (fVar20 <= _UNK_012b5bac) {
      fVar10 = *(float *)(param_1 + 0x80);
      fVar15 = *(float *)(param_1 + 0x84);
      fVar9 = *(float *)(param_1 + 0x88);
      fVar8 = *(float *)(param_1 + 0x8c);
    }
    else {
      if (*(long *)(param_1 + 0x48) == 0) goto LAB_029c3414;
      fVar8 = (float)UnityEngine_AnimationCurve__Evaluate_582e968(*(long *)(param_1 + 0x48),0);
      if (*(char *)(param_1 + 0x44) == '\0') {
        if (cRam000000000646d328 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d328 = '\x01';
        }
        puVar2 = PTR_DAT_0606f198;
        lVar5 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
        fVar9 = *(float *)(lVar5 + 0x18);
        fVar10 = *(float *)(lVar5 + 0x1c);
        fVar15 = *(float *)(lVar5 + 0x20);
        if (cRam000000000646d45c == '\0') {
          FUN_028c25b8(PTR_DAT_0606f378);
          cRam000000000646d45c = '\x01';
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (fVar20 <= _UNK_012b5c78) {
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          pfVar4 = *(float **)(*(long *)puVar2 + 0xb8);
          fVar21 = *pfVar4;
          fVar24 = pfVar4[1];
          fVar25 = pfVar4[2];
        }
        else {
          fVar21 = fVar7 / fVar20;
          fVar24 = fVar14 / fVar20;
          fVar25 = fVar19 / fVar20;
        }
        fVar28 = fVar10 * fVar25 - fVar15 * fVar24;
        fVar24 = fVar9 * fVar24 - fVar10 * fVar21;
        fVar8 = fVar8 * fVar20 * *(float *)(param_1 + 0x3c);
        fVar10 = *(float *)(param_1 + 0x40);
        if (fVar8 <= *(float *)(param_1 + 0x40)) {
          fVar10 = fVar8;
        }
        fVar21 = fVar15 * fVar21 - fVar9 * fVar25;
        if (fVar8 < 0.0) {
          fVar10 = 0.0;
        }
        fVar25 = (float)UnityEngine_Quaternion__AngleAxis_585ccb8(fVar10,fVar28,fVar21,fVar24,0);
        fVar11 = *(float *)(param_1 + 0x88);
        fVar15 = *(float *)(param_1 + 0x8c);
        fVar22 = *(float *)(param_1 + 0x80);
        fVar26 = *(float *)(param_1 + 0x84);
        uVar3 = (ulong)(uint)(fVar21 * fVar11);
        fVar9 = fVar22 * fVar28 + fVar24 * fVar11 + fVar21 * fVar15;
        uVar18 = (ulong)(uint)fVar9;
        fVar8 = (fVar24 * fVar15 - fVar22 * fVar25) - fVar28 * fVar26;
        uVar17 = (ulong)(uint)fVar8;
        fVar10 = (fVar21 * fVar26 + fVar22 * fVar24 + fVar25 * fVar15) - fVar28 * fVar11;
        fVar15 = (fVar25 * fVar11 + fVar24 * fVar26 + fVar28 * fVar15) - fVar22 * fVar21;
        fVar9 = fVar9 - fVar25 * fVar26;
        fVar8 = fVar8 - fVar21 * fVar11;
      }
      else {
        fVar9 = *(float *)(param_1 + 0x3c);
        fVar15 = *(float *)(param_1 + 0x50);
        fVar21 = *(float *)(param_1 + 0x54);
        fVar24 = fVar8 * fVar7 * fVar9;
        fVar10 = fVar15;
        if (fVar24 <= fVar15) {
          fVar10 = fVar24;
        }
        fVar25 = *(float *)(param_1 + 0x58);
        fVar28 = fVar8 * fVar14 * fVar9;
        fVar8 = fVar8 * fVar19 * fVar9;
        if (fVar24 < -fVar15) {
          fVar10 = -fVar15;
        }
        fVar9 = fVar21;
        if (fVar28 <= fVar21) {
          fVar9 = fVar28;
        }
        if (fVar28 < -fVar21) {
          fVar9 = -fVar21;
        }
        fVar15 = fVar25;
        if (fVar8 <= fVar25) {
          fVar15 = fVar8;
        }
        if (fVar8 < -fVar25) {
          fVar15 = -fVar25;
        }
        if (cRam000000000646d327 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d327 = '\x01';
        }
        puVar1 = PTR_DAT_0606f198;
        lVar5 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
        fVar21 = *(float *)(lVar5 + 0x3c);
        fVar24 = *(float *)(lVar5 + 0x40);
        fVar25 = *(float *)(lVar5 + 0x44);
        fVar8 = (float)UnityEngine_Quaternion__AngleAxis_585ccb8(fVar10,fVar21,fVar24,fVar25,0);
        if (cRam000000000646d328 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d328 = '\x01';
        }
        lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
        fVar28 = *(float *)(lVar5 + 0x18);
        fVar22 = *(float *)(lVar5 + 0x1c);
        fVar26 = *(float *)(lVar5 + 0x20);
        fVar10 = (float)UnityEngine_Quaternion__AngleAxis_585ccb8(fVar9,fVar28,fVar22,fVar26,0);
        if (cRam000000000646d329 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d329 = '\x01';
        }
        lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
        fVar16 = *(float *)(lVar5 + 0x48);
        fVar23 = *(float *)(lVar5 + 0x4c);
        fVar27 = *(float *)(lVar5 + 0x50);
        fVar11 = (float)UnityEngine_Quaternion__AngleAxis_585ccb8(fVar15,fVar16,fVar23,fVar27,0);
        fVar32 = *(float *)(param_1 + 0x88);
        fVar9 = *(float *)(param_1 + 0x8c);
        fVar15 = *(float *)(param_1 + 0x80);
        fVar30 = *(float *)(param_1 + 0x84);
        fVar29 = (fVar24 * fVar30 + fVar25 * fVar15 + fVar8 * fVar9) - fVar21 * fVar32;
        fVar31 = (fVar8 * fVar32 + fVar25 * fVar30 + fVar21 * fVar9) - fVar24 * fVar15;
        fVar33 = (fVar21 * fVar15 + fVar25 * fVar32 + fVar24 * fVar9) - fVar8 * fVar30;
        fVar8 = ((fVar25 * fVar9 - fVar8 * fVar15) - fVar21 * fVar30) - fVar24 * fVar32;
        fVar21 = (fVar22 * fVar31 + fVar10 * fVar8 + fVar26 * fVar29) - fVar28 * fVar33;
        fVar24 = (fVar10 * fVar33 + fVar28 * fVar8 + fVar26 * fVar31) - fVar22 * fVar29;
        fVar25 = (fVar28 * fVar29 + fVar22 * fVar8 + fVar26 * fVar33) - fVar10 * fVar31;
        fVar8 = ((fVar26 * fVar8 - fVar10 * fVar29) - fVar28 * fVar31) - fVar22 * fVar33;
        uVar17 = (ulong)(uint)(fVar16 * fVar24);
        uVar3 = (ulong)(uint)(fVar23 * fVar25);
        fVar10 = fVar23 * fVar24 + fVar11 * fVar8 + fVar27 * fVar21;
        uVar18 = (ulong)(uint)fVar10;
        fVar10 = fVar10 - fVar16 * fVar25;
        fVar15 = (fVar11 * fVar25 + fVar16 * fVar8 + fVar27 * fVar24) - fVar23 * fVar21;
        fVar9 = (fVar16 * fVar21 + fVar23 * fVar8 + fVar27 * fVar25) - fVar11 * fVar24;
        fVar8 = ((fVar27 * fVar8 - fVar11 * fVar21) - fVar16 * fVar24) - fVar23 * fVar25;
      }
    }
    lVar5 = *(long *)(param_1 + 0x78);
    if (lVar5 == 0) goto LAB_029c3414;
    uVar6 = UnityEngine_Transform__get_localRotation_5873f04(lVar5,0);
    UnityEngine_Time__get_deltaTime_58713a0(0);
    UnityEngine_Quaternion__Slerp_585c834(uVar6,uVar17,uVar3,uVar18,fVar10,fVar15,fVar9,fVar8,0);
    UnityEngine_Transform__set_localRotation_5873f8c(lVar5,0);
  }
  uVar3 = (ulong)(uint)fVar20;
  if (*(char *)(param_1 + 0x21) == '\0') {
    return;
  }
  uVar18 = (ulong)(uint)_UNK_012b5bac;
  fVar8 = *(float *)(param_1 + 0x90);
  fVar10 = *(float *)(param_1 + 0x94);
  fVar9 = *(float *)(param_1 + 0x98);
  if (_UNK_012b5bac < fVar20) {
    if (*(long *)(param_1 + 0x70) == 0) goto LAB_029c3414;
    fVar12 = (float)UnityEngine_AnimationCurve__Evaluate_582e968(fVar12,*(long *)(param_1 + 0x70),0)
    ;
    if (*(char *)(param_1 + 0x60) != '\0') {
      fVar20 = *(float *)(param_1 + 0x5c);
      fVar10 = *(float *)(param_1 + 100);
      fVar9 = *(float *)(param_1 + 0x68);
      fVar15 = *(float *)(param_1 + 0x6c);
      fVar7 = fVar12 * fVar7 * fVar20;
      fVar14 = fVar12 * fVar14 * fVar20;
      fVar12 = fVar12 * fVar19 * fVar20;
      fVar8 = fVar10;
      if (fVar7 <= fVar10) {
        fVar8 = fVar7;
      }
      if (fVar7 < -fVar10) {
        fVar8 = -fVar10;
      }
      fVar10 = fVar9;
      if (fVar14 <= fVar9) {
        fVar10 = fVar14;
      }
      fVar8 = *(float *)(param_1 + 0x90) + fVar8;
      uVar18 = (ulong)(uint)*(float *)(param_1 + 0x98);
      if (fVar14 < -fVar9) {
        fVar10 = -fVar9;
      }
      uVar3 = (ulong)(uint)fVar10;
      fVar9 = fVar15;
      if (fVar12 <= fVar15) {
        fVar9 = fVar12;
      }
      if (fVar12 < -fVar15) {
        fVar9 = -fVar15;
      }
      fVar10 = *(float *)(param_1 + 0x94) + fVar10;
      fVar9 = *(float *)(param_1 + 0x98) + fVar9;
    }
  }
  lVar5 = *(long *)(param_1 + 0x78);
  if (lVar5 != 0) {
    uVar6 = UnityEngine_Transform__get_localPosition_5873108(lVar5,0);
    fVar14 = (float)UnityEngine_Time__get_deltaTime_58713a0(0);
    uVar13 = UnityEngine_Vector3__Slerp_585b1a8
                       (uVar6,uVar18,uVar3,fVar8,fVar10,fVar9,fVar14 * *(float *)(param_1 + 0x24),0)
    ;
    _uStack_30 = CONCAT44((int)uVar18,uVar13);
    if (pcRam0000000006480e10 == (code *)0x0) {
      pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
    }
    (*pcRam0000000006480e10)(lVar5,&uStack_30);
    return;
  }
LAB_029c3414:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

