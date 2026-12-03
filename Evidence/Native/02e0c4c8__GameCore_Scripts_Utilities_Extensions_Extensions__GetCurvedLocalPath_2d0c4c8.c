/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetCurvedLocalPath
UnityEngine_Vector3_array* _GameCore_Scripts_Utilities_Extensions_Extensions__GetCurvedLocalPath (UnityEngine_Vector3_o firstPosition, System_Nullable_Vector3__o targetPosition, System_Nullable_float__o curveRatio, System_Nullable_int__o perpendicularDirection, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetCurvedLocalPath
   UnityEngine_Vector3_array* _GameCore_Scripts_Utilities_Extensions_Extensions__GetCurvedLocalPath
   (UnityEngine_Vector3_o firstPosition, System_Nullable_Vector3__o targetPosition,
   System_Nullable_float__o curveRatio, System_Nullable_int__o perpendicularDirection, const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__GetCurvedLocalPath_2d0c4c8
          (float param_1,float param_2,float param_3,ulong param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  float *pfVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uStack_88;
  undefined8 uStack_38;
  
  puVar3 = PTR_DAT_060711c8;
                    /* catch() { ... } // from try @ 02e0c4c0 with catch @ 02e0c4dc */
  uStack_88 = param_7;
  uStack_38 = param_6;
  if ((bRam000000000646fb31 & 1) == 0) {
                    /* try { // try from 02e0c51c to 02f0c543 has its CatchHandler @ 02e0c558 */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072350);
    FUN_028c25b8(PTR_DAT_06070a90);
                    /* try { // try from 02e0c544 to 02f0c54f has its CatchHandler @ 02e0bf68 */
    FUN_028c25b8(PTR_DAT_06070060);
                    /* try { // try from 02e0c550 to 02f0c557 has its CatchHandler @ 02e0c558 */
    FUN_028c25b8(PTR_DAT_06072360);
                    /* catch() { ... } // from try @ 02e0c498 with catch @ 02e0c558
                       catch() { ... } // from try @ 02e0c51c with catch @ 02e0c558
                       catch() { ... } // from try @ 02e0c550 with catch @ 02e0c558 */
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_06072368);
    bRam000000000646fb31 = 1;
  }
  lVar6 = *(long *)puVar3;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar3;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x30);
  if (lVar6 != 0) {
    if (*(int *)(lVar6 + 0x18) != 0) {
      *(float *)(lVar6 + 0x20) = param_1;
      *(float *)(lVar6 + 0x24) = param_2;
      *(float *)(lVar6 + 0x28) = param_3;
      puVar1 = PTR_DAT_0606f198;
      lVar6 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
      if ((param_4 & 0xff) == 0) {
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        uVar12 = **(undefined8 **)(*(long *)puVar1 + 0xb8);
        uVar8 = *(undefined4 *)(*(undefined8 **)(*(long *)puVar1 + 0xb8) + 1);
      }
      else {
                    /* try { // try from 02e0c5dc to 02f0c877 has its CatchHandler @ 02e0c5dc
                       catch() { ... } // from try @ 02e0c5dc with catch @ 02e0c5dc
                       catch() { ... } // from try @ 02e0c8fc with catch @ 02e0c5dc
                       catch() { ... } // from try @ 02e0cc38 with catch @ 02e0c5dc
                       catch() { ... } // from try @ 02e0ccc8 with catch @ 02e0c5dc
                       catch() { ... } // from try @ 02e0cce4 with catch @ 02e0c5dc
                       catch() { ... } // from try @ 02e0cd60 with catch @ 02e0c5dc
                       catch() { ... } // from try @ 02e0cdb0 with catch @ 02e0c5dc
                       catch() { ... } // from try @ 02e0ce40 with catch @ 02e0c5dc */
        uVar8 = (undefined4)((ulong)param_5 >> 0x20);
        uVar12 = CONCAT44((int)param_5,(int)(param_4 >> 0x20));
      }
      if (lVar6 == 0) goto LAB_02e0c9c8;
      if (4 < *(uint *)(lVar6 + 0x18)) {
        *(undefined8 *)(lVar6 + 0x50) = uVar12;
        *(undefined4 *)(lVar6 + 0x58) = uVar8;
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        pfVar7 = *(float **)(*(long *)puVar1 + 0xb8);
        fVar14 = *pfVar7;
        fVar17 = pfVar7[1];
        fVar18 = pfVar7[2];
        if (cRam000000000646d781 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f378);
          cRam000000000646d781 = '\x01';
        }
        puVar2 = PTR_DAT_0606f378;
        if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
          FUN_028c272c();
        }
        fVar16 = param_1 - fVar14;
        fVar15 = param_2 - fVar17;
        fVar9 = 0.5;
        if ((char)uStack_38 != '\0') {
          fVar9 = 0.5;
          if (0.0 < uStack_38._4_4_) {
            fVar9 = (float)System_Nullable_float___get_Value_37d9960
                                     (&uStack_38,*(undefined8 *)PTR_DAT_06072368);
            bVar4 = fVar9 < 0.0;
            if (1.0 < fVar9) {
              fVar9 = 1.0;
            }
            if (bVar4) {
              fVar9 = 0.0;
            }
          }
        }
        fVar19 = param_3 - fVar18;
        fVar14 = fVar14 - param_1;
        fVar17 = fVar17 - param_2;
        fVar18 = fVar18 - param_3;
        if (cRam000000000646d329 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d329 = '\x01';
        }
        lVar6 = *(long *)(*(long *)puVar1 + 0xb8);
        fVar13 = *(float *)(lVar6 + 0x4c);
        fVar10 = *(float *)(lVar6 + 0x50);
        fVar11 = *(float *)(lVar6 + 0x48);
        if (cRam000000000646d45c == '\0') {
          FUN_028c25b8(PTR_DAT_0606f378);
          cRam000000000646d45c = '\x01';
        }
        fVar20 = fVar17 * fVar10 - fVar18 * fVar13;
        fVar10 = fVar18 * fVar11 - fVar14 * fVar10;
        fVar11 = fVar14 * fVar13 - fVar17 * fVar11;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        fVar13 = SQRT(fVar11 * fVar11 + fVar20 * fVar20 + fVar10 * fVar10);
        if (fVar13 <= _UNK_012b5c78) {
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          pfVar7 = *(float **)(*(long *)puVar1 + 0xb8);
          fVar20 = *pfVar7;
          fVar10 = pfVar7[1];
          fVar11 = pfVar7[2];
        }
        else {
          fVar20 = fVar20 / fVar13;
          fVar10 = fVar10 / fVar13;
          fVar11 = fVar11 / fVar13;
        }
        fVar9 = SQRT(fVar19 * fVar19 + fVar16 * fVar16 + fVar15 * fVar15) * fVar9;
        if ((char)uStack_88 == '\0') {
          fVar15 = (float)UnityEngine_Random__get_value_5863230(0);
          if (fVar15 < 0.5) {
            fVar9 = -fVar9;
          }
        }
        else {
          iVar5 = System_Nullable_int___get_Value_37d56b4
                            (&uStack_88,*(undefined8 *)PTR_DAT_0606e3c0);
          fVar9 = fVar9 * (float)iVar5;
        }
        lVar6 = *(long *)puVar3;
                    /* try { // try from 02e0c878 to 02f0c89f has its CatchHandler @ 02e0cdb4 */
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar6 = *(long *)puVar3;
        }
        lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x30);
        if (lVar6 == 0) goto LAB_02e0c9c8;
        if (1 < *(uint *)(lVar6 + 0x18)) {
          fVar15 = fVar9 * 0.75;
                    /* try { // try from 02e0c8d4 to 02f0c8fb has its CatchHandler @ 02e0cdb0 */
          *(float *)(lVar6 + 0x2c) = param_1 + fVar14 * 0.25 + fVar20 * fVar15;
          *(float *)(lVar6 + 0x30) = param_2 + fVar17 * 0.25 + fVar10 * fVar15;
          *(float *)(lVar6 + 0x34) = param_3 + fVar18 * 0.25 + fVar11 * fVar15;
          lVar6 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
          if (lVar6 == 0) goto LAB_02e0c9c8;
                    /* try { // try from 02e0c8fc to 02f0c9df has its CatchHandler @ 02e0c5dc */
          if (2 < *(uint *)(lVar6 + 0x18)) {
            *(float *)(lVar6 + 0x38) = param_1 + fVar14 * 0.5 + fVar20 * fVar9;
            *(float *)(lVar6 + 0x3c) = param_2 + fVar17 * 0.5 + fVar10 * fVar9;
            *(float *)(lVar6 + 0x40) = param_3 + fVar18 * 0.5 + fVar11 * fVar9;
            lVar6 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
            if (lVar6 == 0) goto LAB_02e0c9c8;
            if (3 < *(uint *)(lVar6 + 0x18)) {
              *(float *)(lVar6 + 0x44) = param_1 + fVar14 * 0.75 + fVar20 * fVar15;
              *(float *)(lVar6 + 0x48) = param_2 + fVar17 * 0.75 + fVar10 * fVar15;
              *(float *)(lVar6 + 0x4c) = param_3 + fVar18 * 0.75 + fVar11 * fVar15;
              return *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
            }
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
LAB_02e0c9c8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

