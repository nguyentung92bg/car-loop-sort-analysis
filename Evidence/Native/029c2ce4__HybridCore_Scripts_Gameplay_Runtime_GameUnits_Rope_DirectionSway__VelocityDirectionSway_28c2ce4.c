/* IL2CPP: _HybridCore.Scripts.Gameplay.Runtime.GameUnits.Rope.DirectionSway$$VelocityDirectionSway
void _HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway__VelocityDirectionSway (_HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway_o* __this, UnityEngine_Vector3_o velocity, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _HybridCore.Scripts.Gameplay.Runtime.GameUnits.Rope.DirectionSway$$VelocityDirectionSway
   void _HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway__VelocityDirectionSway
   (_HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway_o* __this,
   UnityEngine_Vector3_o velocity, const MethodInfo* method); */

void _HybridCore_Scripts_Gameplay_Runtime_GameUnits_Rope_DirectionSway__VelocityDirectionSway_28c2ce4
               (float param_1,float param_2,float param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  float *pfVar5;
  undefined8 uVar6;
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
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d56d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d56d = 1;
  }
  uVar6 = *(undefined8 *)(param_4 + 0x78);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(uVar6,0,0);
  if ((uVar3 & 1) != 0) {
    return;
  }
  if (*(char *)(param_4 + 0x38) != '\0') {
    param_1 = -param_1;
    param_2 = -param_2;
    param_3 = -param_3;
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
  fVar16 = SQRT(param_3 * param_3 + param_1 * param_1 + param_2 * param_2);
  uVar3 = (ulong)(uint)fVar16;
  fVar11 = fVar16 / 5.0;
  if (1.0 < fVar16 / 5.0) {
    fVar11 = 1.0;
  }
  if (*(char *)(param_4 + 0x20) != '\0') {
    uVar14 = (ulong)(uint)_UNK_012b5bac;
    if (fVar16 <= _UNK_012b5bac) {
      fVar9 = *(float *)(param_4 + 0x80);
      fVar12 = *(float *)(param_4 + 0x84);
      fVar8 = *(float *)(param_4 + 0x88);
      fVar7 = *(float *)(param_4 + 0x8c);
    }
    else {
      if (*(long *)(param_4 + 0x48) == 0) goto LAB_029c3414;
      fVar7 = (float)UnityEngine_AnimationCurve__Evaluate_582e968(*(long *)(param_4 + 0x48),0);
      if (*(char *)(param_4 + 0x44) == '\0') {
        if (cRam000000000646d328 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d328 = '\x01';
        }
        puVar2 = PTR_DAT_0606f198;
                    /* catch() { ... } // from try @ 029c3068 with catch @ 029c30f4
                       try { // try from 029c30f4 to 02ac310f has its CatchHandler @ 029c3050 */
        lVar4 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
        fVar8 = *(float *)(lVar4 + 0x18);
        fVar9 = *(float *)(lVar4 + 0x1c);
        fVar12 = *(float *)(lVar4 + 0x20);
        if (cRam000000000646d45c == '\0') {
          FUN_028c25b8(PTR_DAT_0606f378);
          cRam000000000646d45c = '\x01';
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (fVar16 <= _UNK_012b5c78) {
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          pfVar5 = *(float **)(*(long *)puVar2 + 0xb8);
          fVar17 = *pfVar5;
          fVar20 = pfVar5[1];
          fVar21 = pfVar5[2];
        }
        else {
          fVar17 = param_1 / fVar16;
          fVar20 = param_2 / fVar16;
          fVar21 = param_3 / fVar16;
        }
        fVar24 = fVar9 * fVar21 - fVar12 * fVar20;
        fVar20 = fVar8 * fVar20 - fVar9 * fVar17;
        fVar7 = fVar7 * fVar16 * *(float *)(param_4 + 0x3c);
        fVar9 = *(float *)(param_4 + 0x40);
        if (fVar7 <= *(float *)(param_4 + 0x40)) {
          fVar9 = fVar7;
        }
        fVar17 = fVar12 * fVar17 - fVar8 * fVar21;
        if (fVar7 < 0.0) {
          fVar9 = 0.0;
        }
        fVar21 = (float)UnityEngine_Quaternion__AngleAxis_585ccb8(fVar9,fVar24,fVar17,fVar20,0);
        fVar10 = *(float *)(param_4 + 0x88);
        fVar12 = *(float *)(param_4 + 0x8c);
        fVar18 = *(float *)(param_4 + 0x80);
        fVar22 = *(float *)(param_4 + 0x84);
        uVar3 = (ulong)(uint)(fVar17 * fVar10);
        fVar8 = fVar18 * fVar24 + fVar20 * fVar10 + fVar17 * fVar12;
        uVar15 = (ulong)(uint)fVar8;
        fVar7 = (fVar20 * fVar12 - fVar18 * fVar21) - fVar24 * fVar22;
        uVar14 = (ulong)(uint)fVar7;
        fVar9 = (fVar17 * fVar22 + fVar18 * fVar20 + fVar21 * fVar12) - fVar24 * fVar10;
        fVar12 = (fVar21 * fVar10 + fVar20 * fVar22 + fVar24 * fVar12) - fVar18 * fVar17;
        fVar8 = fVar8 - fVar21 * fVar22;
        fVar7 = fVar7 - fVar17 * fVar10;
      }
      else {
        fVar8 = *(float *)(param_4 + 0x3c);
        fVar12 = *(float *)(param_4 + 0x50);
        fVar17 = *(float *)(param_4 + 0x54);
        fVar20 = fVar7 * param_1 * fVar8;
        fVar9 = fVar12;
        if (fVar20 <= fVar12) {
          fVar9 = fVar20;
        }
        fVar21 = *(float *)(param_4 + 0x58);
        fVar24 = fVar7 * param_2 * fVar8;
        fVar7 = fVar7 * param_3 * fVar8;
        if (fVar20 < -fVar12) {
          fVar9 = -fVar12;
        }
        fVar8 = fVar17;
        if (fVar24 <= fVar17) {
          fVar8 = fVar24;
        }
        if (fVar24 < -fVar17) {
          fVar8 = -fVar17;
        }
        fVar12 = fVar21;
        if (fVar7 <= fVar21) {
          fVar12 = fVar7;
        }
        if (fVar7 < -fVar21) {
          fVar12 = -fVar21;
        }
        if (cRam000000000646d327 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d327 = '\x01';
        }
        puVar1 = PTR_DAT_0606f198;
        lVar4 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
        fVar17 = *(float *)(lVar4 + 0x3c);
        fVar20 = *(float *)(lVar4 + 0x40);
        fVar21 = *(float *)(lVar4 + 0x44);
        fVar7 = (float)UnityEngine_Quaternion__AngleAxis_585ccb8(fVar9,fVar17,fVar20,fVar21,0);
        if (cRam000000000646d328 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d328 = '\x01';
        }
        lVar4 = *(long *)(*(long *)puVar1 + 0xb8);
        fVar24 = *(float *)(lVar4 + 0x18);
        fVar18 = *(float *)(lVar4 + 0x1c);
        fVar22 = *(float *)(lVar4 + 0x20);
        fVar9 = (float)UnityEngine_Quaternion__AngleAxis_585ccb8(fVar8,fVar24,fVar18,fVar22,0);
        if (cRam000000000646d329 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d329 = '\x01';
        }
        lVar4 = *(long *)(*(long *)puVar1 + 0xb8);
        fVar13 = *(float *)(lVar4 + 0x48);
        fVar19 = *(float *)(lVar4 + 0x4c);
        fVar23 = *(float *)(lVar4 + 0x50);
        fVar10 = (float)UnityEngine_Quaternion__AngleAxis_585ccb8(fVar12,fVar13,fVar19,fVar23,0);
        fVar28 = *(float *)(param_4 + 0x88);
        fVar8 = *(float *)(param_4 + 0x8c);
        fVar12 = *(float *)(param_4 + 0x80);
        fVar26 = *(float *)(param_4 + 0x84);
        fVar25 = (fVar20 * fVar26 + fVar21 * fVar12 + fVar7 * fVar8) - fVar17 * fVar28;
        fVar27 = (fVar7 * fVar28 + fVar21 * fVar26 + fVar17 * fVar8) - fVar20 * fVar12;
        fVar29 = (fVar17 * fVar12 + fVar21 * fVar28 + fVar20 * fVar8) - fVar7 * fVar26;
        fVar7 = ((fVar21 * fVar8 - fVar7 * fVar12) - fVar17 * fVar26) - fVar20 * fVar28;
        fVar17 = (fVar18 * fVar27 + fVar9 * fVar7 + fVar22 * fVar25) - fVar24 * fVar29;
        fVar20 = (fVar9 * fVar29 + fVar24 * fVar7 + fVar22 * fVar27) - fVar18 * fVar25;
        fVar21 = (fVar24 * fVar25 + fVar18 * fVar7 + fVar22 * fVar29) - fVar9 * fVar27;
        fVar7 = ((fVar22 * fVar7 - fVar9 * fVar25) - fVar24 * fVar27) - fVar18 * fVar29;
                    /* catch() { ... } // from try @ 029c30f4 with catch @ 029c3050 */
                    /* try { // try from 029c3068 to 02ac30f3 has its CatchHandler @ 029c30f4 */
        uVar14 = (ulong)(uint)(fVar13 * fVar20);
        uVar3 = (ulong)(uint)(fVar19 * fVar21);
        fVar9 = fVar19 * fVar20 + fVar10 * fVar7 + fVar23 * fVar17;
        uVar15 = (ulong)(uint)fVar9;
        fVar9 = fVar9 - fVar13 * fVar21;
        fVar12 = (fVar10 * fVar21 + fVar13 * fVar7 + fVar23 * fVar20) - fVar19 * fVar17;
        fVar8 = (fVar13 * fVar17 + fVar19 * fVar7 + fVar23 * fVar21) - fVar10 * fVar20;
        fVar7 = ((fVar23 * fVar7 - fVar10 * fVar17) - fVar13 * fVar20) - fVar19 * fVar21;
      }
    }
    lVar4 = *(long *)(param_4 + 0x78);
    if (lVar4 == 0) goto LAB_029c3414;
    uVar6 = UnityEngine_Transform__get_localRotation_5873f04(lVar4,0);
    UnityEngine_Time__get_deltaTime_58713a0(0);
    UnityEngine_Quaternion__Slerp_585c834(uVar6,uVar14,uVar3,uVar15,fVar9,fVar12,fVar8,fVar7,0);
    UnityEngine_Transform__set_localRotation_5873f8c(lVar4,0);
  }
  uVar3 = (ulong)(uint)fVar16;
  if (*(char *)(param_4 + 0x21) == '\0') {
    return;
  }
  uVar15 = (ulong)(uint)_UNK_012b5bac;
  fVar7 = *(float *)(param_4 + 0x90);
  fVar9 = *(float *)(param_4 + 0x94);
  fVar8 = *(float *)(param_4 + 0x98);
  if (_UNK_012b5bac < fVar16) {
    if (*(long *)(param_4 + 0x70) == 0) goto LAB_029c3414;
    fVar11 = (float)UnityEngine_AnimationCurve__Evaluate_582e968(fVar11,*(long *)(param_4 + 0x70),0)
    ;
    if (*(char *)(param_4 + 0x60) != '\0') {
      fVar16 = *(float *)(param_4 + 0x5c);
      fVar9 = *(float *)(param_4 + 100);
      fVar8 = *(float *)(param_4 + 0x68);
      fVar20 = *(float *)(param_4 + 0x6c);
      fVar12 = fVar11 * param_1 * fVar16;
      fVar17 = fVar11 * param_2 * fVar16;
      fVar11 = fVar11 * param_3 * fVar16;
      fVar7 = fVar9;
      if (fVar12 <= fVar9) {
        fVar7 = fVar12;
      }
                    /* catch() { ... } // from try @ 029c343c with catch @ 029c3334
                       catch() { ... } // from try @ 029c3584 with catch @ 029c3334 */
      if (fVar12 < -fVar9) {
        fVar7 = -fVar9;
      }
      fVar9 = fVar8;
      if (fVar17 <= fVar8) {
        fVar9 = fVar17;
      }
      fVar7 = *(float *)(param_4 + 0x90) + fVar7;
      uVar15 = (ulong)(uint)*(float *)(param_4 + 0x98);
      if (fVar17 < -fVar8) {
        fVar9 = -fVar8;
      }
      uVar3 = (ulong)(uint)fVar9;
      fVar8 = fVar20;
      if (fVar11 <= fVar20) {
        fVar8 = fVar11;
      }
      if (fVar11 < -fVar20) {
        fVar8 = -fVar20;
      }
      fVar9 = *(float *)(param_4 + 0x94) + fVar9;
      fVar8 = *(float *)(param_4 + 0x98) + fVar8;
    }
  }
  lVar4 = *(long *)(param_4 + 0x78);
  if (lVar4 != 0) {
    uVar6 = UnityEngine_Transform__get_localPosition_5873108(lVar4,0);
    fVar11 = (float)UnityEngine_Time__get_deltaTime_58713a0(0);
    UnityEngine_Vector3__Slerp_585b1a8
              (uVar6,uVar15,uVar3,fVar7,fVar9,fVar8,fVar11 * *(float *)(param_4 + 0x24),0);
                    /* try { // try from 029c33c8 to 02ac343b has its CatchHandler @ 029c3590 */
    if (pcRam0000000006480e10 == (code *)0x0) {
      pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
    }
    (*pcRam0000000006480e10)(lVar4,&stack0xffffffffffffffd0);
    return;
  }
LAB_029c3414:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

