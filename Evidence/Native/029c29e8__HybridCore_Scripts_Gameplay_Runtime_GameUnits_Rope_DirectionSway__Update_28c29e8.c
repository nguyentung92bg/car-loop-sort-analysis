/* IL2CPP: _HybridCore.Scripts.Gameplay.Runtime.GameUnits.Rope.DirectionSway$$Update
void _HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway__Update (_HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029c2b04) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _HybridCore.Scripts.Gameplay.Runtime.GameUnits.Rope.DirectionSway$$Update
   void _HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway__Update
   (_HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway_o* __this, const MethodInfo*
   method); */

void _HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway__Update_28c29e8(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ulong uVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  float fVar33;
  
  if (*(char *)(param_1 + 0x2c) == '\0') {
    return;
  }
  fVar6 = (float)UnityEngine_Time__get_time_5871350(0);
  fVar11 = *(float *)(param_1 + 0xc0);
  fVar7 = fVar6 - fVar11;
  if (fVar7 <= _UNK_012b5ef8) {
    return;
  }
  fVar10 = _UNK_012b5ef8;
  lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar8 = (float)UnityEngine_Transform__get_position_5873c08(lVar3,0);
  fVar29 = *(float *)(param_1 + 0x9c);
  uVar32 = *(undefined8 *)(param_1 + 0xa0);
  if (cRam000000000646d646 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d646 = '\x01';
  }
  puVar1 = PTR_DAT_0606f378;
  fVar29 = fVar8 - fVar29;
  fVar30 = fVar11 - (float)uVar32;
  fVar31 = fVar10 - (float)((ulong)uVar32 >> 0x20);
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (SQRT(fVar29 * fVar29 + fVar30 * fVar30 + fVar31 * fVar31) <= *(float *)(param_1 + 0x34)) {
    uVar32 = *(undefined8 *)(param_1 + 0xb8);
    fVar29 = *(float *)(param_1 + 0xb4);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    fVar30 = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x30);
    fVar7 = fVar30;
    if (1.0 < fVar30) {
      fVar7 = 1.0;
    }
    if (fVar30 < 0.0) {
      fVar7 = 0.0;
    }
    uVar24 = *(undefined8 *)(*(float **)(*(long *)PTR_DAT_0606f198 + 0xb8) + 1);
    fVar30 = (float)uVar32;
    fVar31 = (float)((ulong)uVar32 >> 0x20);
    fVar29 = fVar29 + (**(float **)(*(long *)PTR_DAT_0606f198 + 0xb8) - fVar29) * fVar7;
                    /* try { // try from 029c2bcc to 02ac2bfb has its CatchHandler @ 029c2bcc
                       catch() { ... } // from try @ 029c2bcc with catch @ 029c2bcc
                       catch() { ... } // from try @ 029c2c08 with catch @ 029c2bcc */
    uVar32 = CONCAT44(fVar31 + ((float)((ulong)uVar24 >> 0x20) - fVar31) * fVar7,
                      fVar30 + ((float)uVar24 - fVar30) * fVar7);
    *(float *)(param_1 + 0xb4) = fVar29;
  }
  else {
    *(float *)(param_1 + 0xa8) = fVar29 / fVar7;
    fVar12 = *(float *)(param_1 + 0x30);
    if (*(float *)(param_1 + 0x30) < 0.0) {
      fVar12 = 0.0;
    }
    *(ulong *)(param_1 + 0xac) = CONCAT44(fVar31 / fVar7,fVar30 / fVar7);
    fVar16 = (float)*(undefined8 *)(param_1 + 0xb8);
    fVar19 = (float)((ulong)*(undefined8 *)(param_1 + 0xb8) >> 0x20);
    fVar29 = *(float *)(param_1 + 0xb4) + (fVar29 / fVar7 - *(float *)(param_1 + 0xb4)) * fVar12;
    uVar32 = CONCAT44(fVar19 + (fVar31 / fVar7 - fVar19) * fVar12,
                      fVar16 + (fVar30 / fVar7 - fVar16) * fVar12);
    *(float *)(param_1 + 0xb4) = fVar29;
  }
  *(undefined8 *)(param_1 + 0xb8) = uVar32;
  *(float *)(param_1 + 0x9c) = fVar8;
  *(float *)(param_1 + 0xa0) = fVar11;
  *(float *)(param_1 + 0xa4) = fVar10;
  *(float *)(param_1 + 0xc0) = fVar6;
  if (cRam000000000646d646 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
                    /* try { // try from 029c2bfc to 02ac2c07 has its CatchHandler @ 029c2c08 */
    cRam000000000646d646 = '\x01';
    fVar29 = *(float *)(param_1 + 0xb4);
    uVar32 = *(undefined8 *)(param_1 + 0xb8);
  }
                    /* catch() { ... } // from try @ 029c2bfc with catch @ 029c2c08
                       try { // try from 029c2c08 to 02ac2c23 has its CatchHandler @ 029c2bcc */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar6 = (float)((ulong)uVar32 >> 0x20);
  if (*(float *)(param_1 + 0x28) <=
      SQRT(fVar29 * fVar29 + (float)uVar32 * (float)uVar32 + fVar6 * fVar6)) {
    fVar11 = *(float *)(param_1 + 0xb4);
    fVar6 = *(float *)(param_1 + 0xb8);
    fVar7 = *(float *)(param_1 + 0xbc);
  }
  else {
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    pfVar5 = *(float **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    fVar11 = *pfVar5;
    fVar6 = pfVar5[1];
    fVar7 = pfVar5[2];
  }
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d56d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d56d = 1;
  }
  uVar32 = *(undefined8 *)(param_1 + 0x78);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar32,0,0);
  if ((uVar4 & 1) != 0) {
    return;
  }
  if (*(char *)(param_1 + 0x38) != '\0') {
    fVar11 = -fVar11;
    fVar6 = -fVar6;
    fVar7 = -fVar7;
  }
  if (cRam000000000646d646 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d646 = '\x01';
  }
  puVar1 = PTR_DAT_0606f378;
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar15 = 0x40a00000;
  fVar8 = SQRT(fVar7 * fVar7 + fVar11 * fVar11 + fVar6 * fVar6);
  uVar4 = (ulong)(uint)fVar8;
  fVar10 = fVar8 / 5.0;
  if (1.0 < fVar8 / 5.0) {
    fVar10 = 1.0;
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    uVar14 = (ulong)(uint)_UNK_012b5bac;
    if (fVar8 <= _UNK_012b5bac) {
      fVar30 = *(float *)(param_1 + 0x80);
      fVar12 = *(float *)(param_1 + 0x84);
      fVar31 = *(float *)(param_1 + 0x88);
      fVar29 = *(float *)(param_1 + 0x8c);
    }
    else {
      if (*(long *)(param_1 + 0x48) == 0) goto LAB_029c3414;
      fVar29 = (float)UnityEngine_AnimationCurve__Evaluate_582e968(*(long *)(param_1 + 0x48),0);
      if (*(char *)(param_1 + 0x44) == '\0') {
        if (cRam000000000646d328 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d328 = '\x01';
        }
        puVar2 = PTR_DAT_0606f198;
        lVar3 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
        fVar31 = *(float *)(lVar3 + 0x18);
        fVar30 = *(float *)(lVar3 + 0x1c);
        fVar12 = *(float *)(lVar3 + 0x20);
        if (cRam000000000646d45c == '\0') {
          FUN_028c25b8(PTR_DAT_0606f378);
          cRam000000000646d45c = '\x01';
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (fVar8 <= _UNK_012b5c78) {
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          pfVar5 = *(float **)(*(long *)puVar2 + 0xb8);
          fVar16 = *pfVar5;
          fVar19 = pfVar5[1];
          fVar20 = pfVar5[2];
        }
        else {
          fVar16 = fVar11 / fVar8;
          fVar19 = fVar6 / fVar8;
          fVar20 = fVar7 / fVar8;
        }
        fVar23 = fVar30 * fVar20 - fVar12 * fVar19;
        fVar19 = fVar31 * fVar19 - fVar30 * fVar16;
        fVar29 = fVar29 * fVar8 * *(float *)(param_1 + 0x3c);
        fVar30 = *(float *)(param_1 + 0x40);
        if (fVar29 <= *(float *)(param_1 + 0x40)) {
          fVar30 = fVar29;
        }
        fVar16 = fVar12 * fVar16 - fVar31 * fVar20;
        if (fVar29 < 0.0) {
          fVar30 = 0.0;
        }
        fVar20 = (float)UnityEngine_Quaternion__AngleAxis_585ccb8(fVar30,fVar23,fVar16,fVar19,0);
        fVar9 = *(float *)(param_1 + 0x88);
        fVar12 = *(float *)(param_1 + 0x8c);
        fVar17 = *(float *)(param_1 + 0x80);
        fVar21 = *(float *)(param_1 + 0x84);
        uVar4 = (ulong)(uint)(fVar16 * fVar9);
        fVar31 = fVar17 * fVar23 + fVar19 * fVar9 + fVar16 * fVar12;
        uVar15 = (ulong)(uint)fVar31;
        fVar29 = (fVar19 * fVar12 - fVar17 * fVar20) - fVar23 * fVar21;
        uVar14 = (ulong)(uint)fVar29;
        fVar30 = (fVar16 * fVar21 + fVar17 * fVar19 + fVar20 * fVar12) - fVar23 * fVar9;
        fVar12 = (fVar20 * fVar9 + fVar19 * fVar21 + fVar23 * fVar12) - fVar17 * fVar16;
        fVar31 = fVar31 - fVar20 * fVar21;
        fVar29 = fVar29 - fVar16 * fVar9;
      }
      else {
        fVar31 = *(float *)(param_1 + 0x3c);
        fVar12 = *(float *)(param_1 + 0x50);
        fVar16 = *(float *)(param_1 + 0x54);
        fVar19 = fVar29 * fVar11 * fVar31;
        fVar30 = fVar12;
        if (fVar19 <= fVar12) {
          fVar30 = fVar19;
        }
        fVar20 = *(float *)(param_1 + 0x58);
        fVar23 = fVar29 * fVar6 * fVar31;
        fVar29 = fVar29 * fVar7 * fVar31;
        if (fVar19 < -fVar12) {
          fVar30 = -fVar12;
        }
        fVar31 = fVar16;
        if (fVar23 <= fVar16) {
          fVar31 = fVar23;
        }
        if (fVar23 < -fVar16) {
          fVar31 = -fVar16;
        }
        fVar12 = fVar20;
        if (fVar29 <= fVar20) {
          fVar12 = fVar29;
        }
        if (fVar29 < -fVar20) {
          fVar12 = -fVar20;
        }
        if (cRam000000000646d327 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d327 = '\x01';
        }
        puVar1 = PTR_DAT_0606f198;
        lVar3 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
        fVar16 = *(float *)(lVar3 + 0x3c);
        fVar19 = *(float *)(lVar3 + 0x40);
        fVar20 = *(float *)(lVar3 + 0x44);
        fVar29 = (float)UnityEngine_Quaternion__AngleAxis_585ccb8(fVar30,fVar16,fVar19,fVar20,0);
        if (cRam000000000646d328 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d328 = '\x01';
        }
        lVar3 = *(long *)(*(long *)puVar1 + 0xb8);
        fVar23 = *(float *)(lVar3 + 0x18);
        fVar17 = *(float *)(lVar3 + 0x1c);
        fVar21 = *(float *)(lVar3 + 0x20);
        fVar30 = (float)UnityEngine_Quaternion__AngleAxis_585ccb8(fVar31,fVar23,fVar17,fVar21,0);
        if (cRam000000000646d329 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d329 = '\x01';
        }
        lVar3 = *(long *)(*(long *)puVar1 + 0xb8);
        fVar13 = *(float *)(lVar3 + 0x48);
        fVar18 = *(float *)(lVar3 + 0x4c);
        fVar22 = *(float *)(lVar3 + 0x50);
        fVar9 = (float)UnityEngine_Quaternion__AngleAxis_585ccb8(fVar12,fVar13,fVar18,fVar22,0);
        fVar28 = *(float *)(param_1 + 0x88);
        fVar31 = *(float *)(param_1 + 0x8c);
        fVar12 = *(float *)(param_1 + 0x80);
        fVar26 = *(float *)(param_1 + 0x84);
        fVar25 = (fVar19 * fVar26 + fVar20 * fVar12 + fVar29 * fVar31) - fVar16 * fVar28;
        fVar27 = (fVar29 * fVar28 + fVar20 * fVar26 + fVar16 * fVar31) - fVar19 * fVar12;
        fVar33 = (fVar16 * fVar12 + fVar20 * fVar28 + fVar19 * fVar31) - fVar29 * fVar26;
        fVar29 = ((fVar20 * fVar31 - fVar29 * fVar12) - fVar16 * fVar26) - fVar19 * fVar28;
        fVar16 = (fVar17 * fVar27 + fVar30 * fVar29 + fVar21 * fVar25) - fVar23 * fVar33;
        fVar19 = (fVar30 * fVar33 + fVar23 * fVar29 + fVar21 * fVar27) - fVar17 * fVar25;
        fVar20 = (fVar23 * fVar25 + fVar17 * fVar29 + fVar21 * fVar33) - fVar30 * fVar27;
        fVar29 = ((fVar21 * fVar29 - fVar30 * fVar25) - fVar23 * fVar27) - fVar17 * fVar33;
        uVar14 = (ulong)(uint)(fVar13 * fVar19);
        uVar4 = (ulong)(uint)(fVar18 * fVar20);
        fVar30 = fVar18 * fVar19 + fVar9 * fVar29 + fVar22 * fVar16;
        uVar15 = (ulong)(uint)fVar30;
        fVar30 = fVar30 - fVar13 * fVar20;
        fVar12 = (fVar9 * fVar20 + fVar13 * fVar29 + fVar22 * fVar19) - fVar18 * fVar16;
        fVar31 = (fVar13 * fVar16 + fVar18 * fVar29 + fVar22 * fVar20) - fVar9 * fVar19;
        fVar29 = ((fVar22 * fVar29 - fVar9 * fVar16) - fVar13 * fVar19) - fVar18 * fVar20;
      }
    }
    lVar3 = *(long *)(param_1 + 0x78);
    if (lVar3 == 0) goto LAB_029c3414;
    uVar32 = UnityEngine_Transform__get_localRotation_5873f04(lVar3,0);
    UnityEngine_Time__get_deltaTime_58713a0(0);
    UnityEngine_Quaternion__Slerp_585c834(uVar32,uVar14,uVar4,uVar15,fVar30,fVar12,fVar31,fVar29,0);
    UnityEngine_Transform__set_localRotation_5873f8c(lVar3,0);
  }
  uVar4 = (ulong)(uint)fVar8;
  if (*(char *)(param_1 + 0x21) == '\0') {
    return;
  }
  uVar15 = (ulong)(uint)_UNK_012b5bac;
  fVar29 = *(float *)(param_1 + 0x90);
  fVar30 = *(float *)(param_1 + 0x94);
  fVar31 = *(float *)(param_1 + 0x98);
  if (_UNK_012b5bac < fVar8) {
    if (*(long *)(param_1 + 0x70) == 0) goto LAB_029c3414;
    fVar10 = (float)UnityEngine_AnimationCurve__Evaluate_582e968(fVar10,*(long *)(param_1 + 0x70),0)
    ;
    if (*(char *)(param_1 + 0x60) != '\0') {
      fVar8 = *(float *)(param_1 + 0x5c);
      fVar30 = *(float *)(param_1 + 100);
      fVar31 = *(float *)(param_1 + 0x68);
      fVar12 = *(float *)(param_1 + 0x6c);
      fVar11 = fVar10 * fVar11 * fVar8;
      fVar6 = fVar10 * fVar6 * fVar8;
      fVar10 = fVar10 * fVar7 * fVar8;
      fVar29 = fVar30;
      if (fVar11 <= fVar30) {
        fVar29 = fVar11;
      }
      if (fVar11 < -fVar30) {
        fVar29 = -fVar30;
      }
      fVar30 = fVar31;
      if (fVar6 <= fVar31) {
        fVar30 = fVar6;
      }
      fVar29 = *(float *)(param_1 + 0x90) + fVar29;
      uVar15 = (ulong)(uint)*(float *)(param_1 + 0x98);
      if (fVar6 < -fVar31) {
        fVar30 = -fVar31;
      }
      uVar4 = (ulong)(uint)fVar30;
      fVar31 = fVar12;
      if (fVar10 <= fVar12) {
        fVar31 = fVar10;
      }
      if (fVar10 < -fVar12) {
        fVar31 = -fVar12;
      }
      fVar30 = *(float *)(param_1 + 0x94) + fVar30;
      fVar31 = *(float *)(param_1 + 0x98) + fVar31;
    }
  }
  lVar3 = *(long *)(param_1 + 0x78);
  if (lVar3 != 0) {
    uVar32 = UnityEngine_Transform__get_localPosition_5873108(lVar3,0);
    fVar6 = (float)UnityEngine_Time__get_deltaTime_58713a0(0);
    UnityEngine_Vector3__Slerp_585b1a8
              (uVar32,uVar15,uVar4,fVar29,fVar30,fVar31,fVar6 * *(float *)(param_1 + 0x24),0);
    if (pcRam0000000006480e10 == (code *)0x0) {
      pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
    }
    (*pcRam0000000006480e10)(lVar3,&stack0xffffffffffffffd0);
    return;
  }
LAB_029c3414:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

