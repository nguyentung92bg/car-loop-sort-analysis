/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetCurvedPath
UnityEngine_Vector3_array* _GameCore_Scripts_Utilities_Extensions_Extensions__GetCurvedPath (UnityEngine_Vector3_o firstPosition, UnityEngine_Vector3_o checkPos, UnityEngine_Vector3_o targetPosition, float distanceMultiplier, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetCurvedPath
   UnityEngine_Vector3_array* _GameCore_Scripts_Utilities_Extensions_Extensions__GetCurvedPath
   (UnityEngine_Vector3_o firstPosition, UnityEngine_Vector3_o checkPos, UnityEngine_Vector3_o
   targetPosition, float distanceMultiplier, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__GetCurvedPath_2d0be20
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,float param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fStack0000000000000000;
  float fStack0000000000000004;
  float in_stack_00000008;
  float in_stack_00000010;
  
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646fb30 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb30 = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x38);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x18) != 0) {
      *(int *)(lVar3 + 0x20) = (int)param_1;
      *(int *)(lVar3 + 0x24) = (int)param_2;
      *(int *)(lVar3 + 0x28) = (int)param_3;
      lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x38);
      if (lVar3 == 0) goto LAB_02e0c170;
      if (5 < *(uint *)(lVar3 + 0x18)) {
        *(float *)(lVar3 + 0x5c) = fStack0000000000000000;
        *(float *)(lVar3 + 0x60) = fStack0000000000000004;
        *(float *)(lVar3 + 100) = in_stack_00000008;
        if (cRam000000000646d781 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f378);
          cRam000000000646d781 = '\x01';
        }
        puVar1 = PTR_DAT_0606f378;
        if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
          FUN_028c272c();
        }
        fVar5 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetLongPerpendicular_2d0c178
                                 (param_1,param_2,param_3,param_4,param_5,param_6);
        if (cRam000000000646d45c == '\0') {
          FUN_028c25b8(PTR_DAT_0606f378);
          cRam000000000646d45c = '\x01';
        }
                    /* try { // try from 02e0bf68 to 02f0c1d7 has its CatchHandler @ 02e0bf68
                       catch() { ... } // from try @ 02e0bf68 with catch @ 02e0bf68
                       catch() { ... } // from try @ 02e0c260 with catch @ 02e0bf68
                       catch() { ... } // from try @ 02e0c3b8 with catch @ 02e0bf68
                       catch() { ... } // from try @ 02e0c410 with catch @ 02e0bf68
                       catch() { ... } // from try @ 02e0c45c with catch @ 02e0bf68
                       catch() { ... } // from try @ 02e0c4ac with catch @ 02e0bf68
                       catch() { ... } // from try @ 02e0c544 with catch @ 02e0bf68 */
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        fVar6 = (float)param_2;
        fVar8 = (float)param_3;
        fVar7 = SQRT(fVar8 * fVar8 + fVar5 * fVar5 + fVar6 * fVar6);
        if (fVar7 <= _UNK_012b5c78) {
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          pfVar4 = *(float **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          fVar5 = *pfVar4;
          fVar6 = pfVar4[1];
          fVar8 = pfVar4[2];
        }
        else {
          fVar5 = fVar5 / fVar7;
          fVar6 = fVar6 / fVar7;
          fVar8 = fVar8 / fVar7;
        }
        lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x38);
        if (lVar3 == 0) goto LAB_02e0c170;
        if (1 < *(uint *)(lVar3 + 0x18)) {
          fVar12 = (float)param_4;
          *(float *)(lVar3 + 0x2c) = fVar12;
          fVar7 = (float)param_5;
          *(float *)(lVar3 + 0x30) = fVar7;
          *(float *)(lVar3 + 0x34) = param_6;
          lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x38);
          if (lVar3 == 0) goto LAB_02e0c170;
          if (2 < *(uint *)(lVar3 + 0x18)) {
            fVar9 = fStack0000000000000000 - fVar12;
            fVar10 = fStack0000000000000004 - fVar7;
            fVar11 = in_stack_00000008 - param_6;
            in_stack_00000010 =
                 SQRT((param_6 - in_stack_00000008) * (param_6 - in_stack_00000008) +
                      (fVar12 - fStack0000000000000000) * (fVar12 - fStack0000000000000000) +
                      (fVar7 - fStack0000000000000004) * (fVar7 - fStack0000000000000004)) *
                 in_stack_00000010;
            fVar13 = in_stack_00000010 * 0.75;
            *(float *)(lVar3 + 0x38) = fVar12 + fVar9 * 0.25 + fVar13 * fVar5;
            *(float *)(lVar3 + 0x3c) = fVar7 + fVar10 * 0.25 + fVar13 * fVar6;
            *(float *)(lVar3 + 0x40) = param_6 + fVar11 * 0.25 + fVar13 * fVar8;
            lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x38);
            if (lVar3 == 0) goto LAB_02e0c170;
            if (3 < *(uint *)(lVar3 + 0x18)) {
              *(float *)(lVar3 + 0x44) = fVar12 + fVar9 * 0.5 + in_stack_00000010 * fVar5;
              *(float *)(lVar3 + 0x48) = fVar7 + fVar10 * 0.5 + in_stack_00000010 * fVar6;
              *(float *)(lVar3 + 0x4c) = param_6 + fVar11 * 0.5 + in_stack_00000010 * fVar8;
              lVar3 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x38);
              if (lVar3 == 0) goto LAB_02e0c170;
              if (4 < *(uint *)(lVar3 + 0x18)) {
                *(float *)(lVar3 + 0x50) = fVar12 + fVar9 * 0.75 + fVar13 * fVar5;
                *(float *)(lVar3 + 0x54) = fVar7 + fVar10 * 0.75 + fVar13 * fVar6;
                *(float *)(lVar3 + 0x58) = param_6 + fVar11 * 0.75 + fVar13 * fVar8;
                return *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x38);
              }
            }
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
LAB_02e0c170:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

