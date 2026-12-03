/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetLongCurvedLocalPath
UnityEngine_Vector3_array* _GameCore_Scripts_Utilities_Extensions_Extensions__GetLongCurvedLocalPath (UnityEngine_Vector3_o referanceObjectLocalPosition, UnityEngine_Vector3_o firstPosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetLongCurvedLocalPath
   UnityEngine_Vector3_array*
   _GameCore_Scripts_Utilities_Extensions_Extensions__GetLongCurvedLocalPath (UnityEngine_Vector3_o
   referanceObjectLocalPosition, UnityEngine_Vector3_o firstPosition, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Utilities_Extensions_Extensions__GetLongCurvedLocalPath_2d0c9d0
          (undefined8 param_1,undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined1 param_5 [16],float param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  puVar3 = PTR_DAT_060711c8;
  fVar12 = param_5._0_4_;
                    /* try { // try from 02e0c9e0 to 02f0c9e7 has its CatchHandler @ 02e0cd38 */
                    /* try { // try from 02e0c9f0 to 02f0c9ff has its CatchHandler @ 02e0cd48 */
                    /* try { // try from 02e0ca10 to 02f0ca17 has its CatchHandler @ 02e0cd2c */
  if ((bRam000000000646fb32 & 1) == 0) {
                    /* try { // try from 02e0ca1c to 02f0ca33 has its CatchHandler @ 02e0cd44 */
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fb32 = 1;
  }
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe0) == 0) {
                    /* try { // try from 02e0ca38 to 02f0ca43 has its CatchHandler @ 02e0cd34 */
    FUN_028c272c();
    lVar4 = *(long *)puVar3;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x30);
  if (lVar4 != 0) {
    if (*(int *)(lVar4 + 0x18) != 0) {
      fVar14 = (float)param_4;
      *(float *)(lVar4 + 0x20) = fVar14;
      *(float *)(lVar4 + 0x24) = fVar12;
      *(float *)(lVar4 + 0x28) = param_6;
      lVar4 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
      if (cRam000000000646d326 == '\0') {
                    /* try { // try from 02e0ca78 to 02f0ca7f has its CatchHandler @ 02e0cd0c */
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      puVar1 = PTR_DAT_0606f198;
      if (lVar4 == 0) goto LAB_02e0cd30;
      if (4 < *(uint *)(lVar4 + 0x18)) {
        uVar8 = *(undefined4 *)(*(undefined8 **)(*(long *)PTR_DAT_0606f198 + 0xb8) + 1);
        *(undefined8 *)(lVar4 + 0x50) = **(undefined8 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        *(undefined4 *)(lVar4 + 0x58) = uVar8;
                    /* try { // try from 02e0cac0 to 02f0cac7 has its CatchHandler @ 02e0ccf4 */
        pfVar5 = *(float **)(*(long *)puVar1 + 0xb8);
        fVar15 = *pfVar5;
        fVar16 = pfVar5[1];
        fVar6 = pfVar5[2];
        if (cRam000000000646d781 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f378);
          cRam000000000646d781 = '\x01';
        }
        puVar2 = PTR_DAT_0606f378;
        if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* try { // try from 02e0cb0c to 02f0cb0f has its CatchHandler @ 02e0cd14 */
        fVar7 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__GetLongPerpendicular_2d0cd38
                                 (param_1,param_2,param_4,param_5._0_8_);
                    /* try { // try from 02e0cb1c to 02f0cb27 has its CatchHandler @ 02e0cd04 */
        if (cRam000000000646d45c == '\0') {
          FUN_028c25b8(PTR_DAT_0606f378);
          cRam000000000646d45c = '\x01';
        }
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        fVar9 = (float)param_2;
        fVar11 = (float)param_4;
                    /* try { // try from 02e0cb64 to 02f0cb6b has its CatchHandler @ 02e0cd08 */
        fVar10 = SQRT(fVar11 * fVar11 + fVar7 * fVar7 + fVar9 * fVar9);
        if (fVar10 <= _UNK_012b5c78) {
          if (cRam000000000646d326 == '\0') {
                    /* try { // try from 02e0cb98 to 02f0cb9f has its CatchHandler @ 02e0ccf8 */
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          pfVar5 = *(float **)(*(long *)puVar1 + 0xb8);
          fVar7 = *pfVar5;
          fVar9 = pfVar5[1];
          fVar11 = pfVar5[2];
        }
        else {
                    /* try { // try from 02e0cb7c to 02f0cb83 has its CatchHandler @ 02e0cd14 */
          fVar7 = fVar7 / fVar10;
          fVar9 = fVar9 / fVar10;
          fVar11 = fVar11 / fVar10;
        }
        lVar4 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
        if (lVar4 == 0) goto LAB_02e0cd30;
        if (1 < *(uint *)(lVar4 + 0x18)) {
          fVar10 = fVar14 - fVar15;
                    /* try { // try from 02e0cbdc to 02f0cbe3 has its CatchHandler @ 02e0ccfc */
          fVar13 = fVar12 - fVar16;
          fVar17 = param_6 - fVar6;
                    /* try { // try from 02e0cbf4 to 02f0cbff has its CatchHandler @ 02e0cd08 */
          fVar16 = fVar16 - fVar12;
          fVar10 = SQRT(fVar17 * fVar17 + fVar10 * fVar10 + fVar13 * fVar13) / 2.5;
                    /* try { // try from 02e0cc10 to 02f0cc1b has its CatchHandler @ 02e0ccf4 */
          fVar15 = fVar15 - fVar14;
          fVar6 = fVar6 - param_6;
          if (1.5 < fVar10) {
            fVar10 = 1.5;
          }
                    /* try { // try from 02e0cc2c to 02f0cc37 has its CatchHandler @ 02e0ccfc */
          fVar13 = fVar10 * 0.75;
                    /* try { // try from 02e0cc38 to 02f0cc9f has its CatchHandler @ 02e0c5dc */
          *(float *)(lVar4 + 0x2c) = fVar14 + fVar15 * 0.25 + fVar13 * fVar7;
          *(float *)(lVar4 + 0x30) = fVar12 + fVar16 * 0.25 + fVar13 * fVar9;
          *(float *)(lVar4 + 0x34) = param_6 + fVar6 * 0.25 + fVar13 * fVar11;
          lVar4 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
          if (lVar4 == 0) goto LAB_02e0cd30;
          if (2 < *(uint *)(lVar4 + 0x18)) {
                    /* try { // try from 02e0cca0 to 02f0cca3 has its CatchHandler @ 02e0cd40 */
                    /* try { // try from 02e0cca4 to 02f0cca7 has its CatchHandler @ 02e0cd3c */
                    /* try { // try from 02e0cca8 to 02f0ccab has its CatchHandler @ 02e0cd30 */
                    /* try { // try from 02e0ccac to 02f0ccaf has its CatchHandler @ 02e0cd20 */
            *(float *)(lVar4 + 0x38) = fVar14 + fVar15 * 0.5 + fVar10 * fVar7;
            *(float *)(lVar4 + 0x3c) = fVar12 + fVar16 * 0.5 + fVar10 * fVar9;
                    /* try { // try from 02e0ccb0 to 02f0ccb3 has its CatchHandler @ 02e0cd1c */
            *(float *)(lVar4 + 0x40) = param_6 + fVar6 * 0.5 + fVar10 * fVar11;
                    /* try { // try from 02e0ccb4 to 02f0ccb7 has its CatchHandler @ 02e0cd18 */
                    /* try { // try from 02e0ccb8 to 02f0ccbf has its CatchHandler @ 02e0cd28 */
            lVar4 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
                    /* try { // try from 02e0ccc0 to 02f0ccc7 has its CatchHandler @ 02e0cd24 */
            if (lVar4 == 0) goto LAB_02e0cd30;
                    /* try { // try from 02e0ccc8 to 02f0cccb has its CatchHandler @ 02e0c5dc */
                    /* try { // try from 02e0cccc to 02f0ccd3 has its CatchHandler @ 02e0cd10 */
            if (3 < *(uint *)(lVar4 + 0x18)) {
                    /* try { // try from 02e0ccd4 to 02f0ccd7 has its CatchHandler @ 02e0cd00 */
                    /* try { // try from 02e0ccd8 to 02f0ccdb has its CatchHandler @ 02e0ccf0 */
                    /* try { // try from 02e0ccdc to 02f0ccdf has its CatchHandler @ 02e0cd00 */
                    /* try { // try from 02e0cce0 to 02f0cce3 has its CatchHandler @ 02e0ccec */
                    /* try { // try from 02e0cce4 to 02f0cd5b has its CatchHandler @ 02e0c5dc */
                    /* catch() { ... } // from try @ 02e0cce0 with catch @ 02e0ccec */
                    /* catch() { ... } // from try @ 02e0ccd8 with catch @ 02e0ccf0 */
                    /* catch() { ... } // from try @ 02e0cac0 with catch @ 02e0ccf4
                       catch() { ... } // from try @ 02e0cc10 with catch @ 02e0ccf4 */
                    /* catch() { ... } // from try @ 02e0cb98 with catch @ 02e0ccf8 */
              *(float *)(lVar4 + 0x44) = fVar14 + fVar15 * 0.75 + fVar13 * fVar7;
              *(float *)(lVar4 + 0x48) = fVar12 + fVar16 * 0.75 + fVar13 * fVar9;
                    /* catch() { ... } // from try @ 02e0cbdc with catch @ 02e0ccfc
                       catch() { ... } // from try @ 02e0cc2c with catch @ 02e0ccfc */
              *(float *)(lVar4 + 0x4c) = param_6 + fVar6 * 0.75 + fVar13 * fVar11;
                    /* catch() { ... } // from try @ 02e0ccd4 with catch @ 02e0cd00
                       catch() { ... } // from try @ 02e0ccdc with catch @ 02e0cd00 */
                    /* catch() { ... } // from try @ 02e0cb1c with catch @ 02e0cd04 */
                    /* catch() { ... } // from try @ 02e0cb64 with catch @ 02e0cd08
                       catch() { ... } // from try @ 02e0cbf4 with catch @ 02e0cd08 */
                    /* catch() { ... } // from try @ 02e0ca78 with catch @ 02e0cd0c */
                    /* catch() { ... } // from try @ 02e0cccc with catch @ 02e0cd10 */
                    /* catch() { ... } // from try @ 02e0cb0c with catch @ 02e0cd14
                       catch() { ... } // from try @ 02e0cb7c with catch @ 02e0cd14 */
                    /* catch() { ... } // from try @ 02e0ccb4 with catch @ 02e0cd18 */
                    /* catch() { ... } // from try @ 02e0ccb0 with catch @ 02e0cd1c */
                    /* catch() { ... } // from try @ 02e0ccac with catch @ 02e0cd20 */
                    /* catch() { ... } // from try @ 02e0ccc0 with catch @ 02e0cd24 */
                    /* catch() { ... } // from try @ 02e0ccb8 with catch @ 02e0cd28 */
                    /* catch() { ... } // from try @ 02e0ca10 with catch @ 02e0cd2c */
              return *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
            }
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02e0ca38 with catch @ 02e0cd34 */
    FUN_028c2854();
  }
LAB_02e0cd30:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02e0cca8 with catch @ 02e0cd30 */
  FUN_028c284c();
}

