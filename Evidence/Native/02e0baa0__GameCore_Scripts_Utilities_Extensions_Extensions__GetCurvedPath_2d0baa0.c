/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetCurvedPath
UnityEngine_Vector3_array* _GameCore_Scripts_Utilities_Extensions_Extensions__GetCurvedPath (UnityEngine_Vector3_o firstPosition, UnityEngine_Vector3_o targetPosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetCurvedPath
   UnityEngine_Vector3_array* _GameCore_Scripts_Utilities_Extensions_Extensions__GetCurvedPath
   (UnityEngine_Vector3_o firstPosition, UnityEngine_Vector3_o targetPosition, const MethodInfo*
   method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__GetCurvedPath_2d0baa0
          (float param_1,float param_2,undefined1 param_3 [16],float param_4,float param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  puVar3 = PTR_DAT_060711c8;
                    /* try { // try from 02e0babc to 02f0babf has its CatchHandler @ 02e0baf0 */
                    /* try { // try from 02e0bac0 to 02f0bac3 has its CatchHandler @ 02e0bae0 */
                    /* try { // try from 02e0bac4 to 02f0bac7 has its CatchHandler @ 02e0badc */
                    /* try { // try from 02e0bac8 to 02f0bacb has its CatchHandler @ 02e0bad4 */
                    /* try { // try from 02e0bacc to 02f0bb13 has its CatchHandler @ 02e0b84c */
                    /* catch() { ... } // from try @ 02e0ba70 with catch @ 02e0bad0 */
                    /* catch() { ... } // from try @ 02e0bac8 with catch @ 02e0bad4 */
                    /* catch() { ... } // from try @ 02e0ba58 with catch @ 02e0bad8 */
                    /* catch() { ... } // from try @ 02e0bac4 with catch @ 02e0badc */
                    /* catch() { ... } // from try @ 02e0bac0 with catch @ 02e0bae0 */
  if ((bRam000000000646fb2f & 1) == 0) {
                    /* catch() { ... } // from try @ 02e0ba80 with catch @ 02e0bae4 */
                    /* catch() { ... } // from try @ 02e0ba74 with catch @ 02e0bae8 */
                    /* catch() { ... } // from try @ 02e0ba20 with catch @ 02e0baec */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* catch() { ... } // from try @ 02e0babc with catch @ 02e0baf0 */
                    /* catch() { ... } // from try @ 02e0b9d4 with catch @ 02e0baf4 */
    bRam000000000646fb2f = 1;
  }
                    /* catch() { ... } // from try @ 02e0b9e4 with catch @ 02e0baf8 */
  lVar4 = *(long *)puVar3;
                    /* catch() { ... } // from try @ 02e0ba04 with catch @ 02e0bafc */
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar3;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x30);
                    /* try { // try from 02e0bb14 to 02f0bb17 has its CatchHandler @ 02e0bb40 */
  if (lVar4 != 0) {
                    /* try { // try from 02e0bb18 to 02f0bb4f has its CatchHandler @ 02e0b84c */
    if (*(int *)(lVar4 + 0x18) != 0) {
      *(float *)(lVar4 + 0x20) = param_1;
      *(float *)(lVar4 + 0x24) = param_2;
      *(undefined4 *)(lVar4 + 0x28) = 0;
      lVar4 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
      if (lVar4 == 0) goto LAB_02e0be18;
                    /* catch() { ... } // from try @ 02e0bb14 with catch @ 02e0bb40 */
      if (4 < *(uint *)(lVar4 + 0x18)) {
        *(float *)(lVar4 + 0x50) = param_4;
        *(float *)(lVar4 + 0x54) = param_5;
        *(undefined4 *)(lVar4 + 0x58) = 0;
                    /* try { // try from 02e0bb50 to 02f0bb57 has its CatchHandler @ 02e0bb6c */
        if (cRam000000000646d781 == '\0') {
                    /* try { // try from 02e0bb58 to 02f0bb63 has its CatchHandler @ 02e0b84c */
          FUN_028c25b8(PTR_DAT_0606f378);
                    /* try { // try from 02e0bb64 to 02f0bb6b has its CatchHandler @ 02e0bb6c */
          cRam000000000646d781 = '\x01';
        }
                    /* catch() { ... } // from try @ 02e0bb50 with catch @ 02e0bb6c
                       catch() { ... } // from try @ 02e0bb64 with catch @ 02e0bb6c */
        puVar2 = PTR_DAT_0606f378;
        if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
          FUN_028c272c();
        }
        fVar11 = param_4 - param_1;
        fVar10 = param_5 - param_2;
        if (cRam000000000646d329 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d329 = '\x01';
        }
        puVar1 = PTR_DAT_0606f198;
        lVar4 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
        fVar9 = *(float *)(lVar4 + 0x4c);
        fVar6 = *(float *)(lVar4 + 0x50);
        fVar8 = *(float *)(lVar4 + 0x48);
        if (cRam000000000646d45c == '\0') {
          FUN_028c25b8(PTR_DAT_0606f378);
          cRam000000000646d45c = '\x01';
        }
        fVar13 = SQRT((param_1 - param_4) * (param_1 - param_4) +
                      (param_2 - param_5) * (param_2 - param_5) + 0.0) / 2.5;
        fVar12 = fVar10 * fVar6 - fVar9 * 0.0;
        fVar6 = fVar8 * 0.0 - fVar11 * fVar6;
        fVar8 = fVar11 * fVar9 - fVar10 * fVar8;
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        fVar9 = SQRT(fVar8 * fVar8 + fVar12 * fVar12 + fVar6 * fVar6);
        if (1.5 < fVar13) {
          fVar13 = 1.5;
        }
        if (fVar9 <= _UNK_012b5c78) {
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          pfVar5 = *(float **)(*(long *)puVar1 + 0xb8);
          fVar12 = *pfVar5;
          fVar6 = pfVar5[1];
          fVar8 = pfVar5[2];
        }
        else {
          fVar12 = fVar12 / fVar9;
          fVar6 = fVar6 / fVar9;
          fVar8 = fVar8 / fVar9;
        }
        fVar7 = (float)UnityEngine_Random__get_value_5863230(0);
        lVar4 = *(long *)puVar3;
        fVar9 = -fVar13;
        if (0.5 <= fVar7) {
          fVar9 = fVar13;
        }
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar3;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x30);
        if (lVar4 == 0) goto LAB_02e0be18;
        if (1 < *(uint *)(lVar4 + 0x18)) {
          fVar7 = fVar9 * 0.75;
          fVar13 = fVar8 * fVar7 + 0.0;
          *(float *)(lVar4 + 0x2c) = param_1 + fVar11 * 0.25 + fVar12 * fVar7;
          *(float *)(lVar4 + 0x30) = param_2 + fVar10 * 0.25 + fVar6 * fVar7;
          *(float *)(lVar4 + 0x34) = fVar13;
          lVar4 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
          if (lVar4 == 0) goto LAB_02e0be18;
          if (2 < *(uint *)(lVar4 + 0x18)) {
            *(float *)(lVar4 + 0x38) = param_1 + fVar11 * 0.5 + fVar12 * fVar9;
            *(float *)(lVar4 + 0x3c) = param_2 + fVar10 * 0.5 + fVar6 * fVar9;
            *(float *)(lVar4 + 0x40) = fVar8 * fVar9 + 0.0;
            lVar4 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
            if (lVar4 == 0) goto LAB_02e0be18;
            if (3 < *(uint *)(lVar4 + 0x18)) {
              *(float *)(lVar4 + 0x44) = param_1 + fVar11 * 0.75 + fVar12 * fVar7;
              *(float *)(lVar4 + 0x48) = param_2 + fVar10 * 0.75 + fVar6 * fVar7;
              *(float *)(lVar4 + 0x4c) = fVar13;
              return *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
            }
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
LAB_02e0be18:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

