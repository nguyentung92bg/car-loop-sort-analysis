/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.MeshShineEffect$$Fit
void _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__Fit (_GameCore_Scripts_Controllers_LegoController_MeshShineEffect_o* __this, UnityEngine_Vector3_o frontCenter, UnityEngine_Vector3_o backCenter, float width, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.MeshShineEffect$$Fit
   void _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__Fit
   (_GameCore_Scripts_Controllers_LegoController_MeshShineEffect_o* __this, UnityEngine_Vector3_o
   frontCenter, UnityEngine_Vector3_o backCenter, float width, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__Fit_29752d0
               (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,long param_8)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  float *pfVar7;
  undefined8 uVar8;
  long *plVar9;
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
  float fVar20;
  float fVar21;
  float fVar22;
  
                    /* try { // try from 02a7530c to 02b7537b has its CatchHandler @ 02a7530c
                       catch() { ... } // from try @ 02a7530c with catch @ 02a7530c
                       catch() { ... } // from try @ 02a754d8 with catch @ 02a7530c
                       catch() { ... } // from try @ 02a75520 with catch @ 02a7530c
                       catch() { ... } // from try @ 02a755b0 with catch @ 02a7530c
                       catch() { ... } // from try @ 02a755bc with catch @ 02a7530c */
  if ((bRam000000000646dc0e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ab8);
    bRam000000000646dc0e = 1;
  }
  if (cRam000000000646d328 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d328 = '\x01';
  }
  puVar4 = PTR_DAT_06070ab8;
  puVar2 = PTR_DAT_0606f198;
  lVar6 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
  fVar22 = *(float *)(lVar6 + 0x18);
  fVar21 = *(float *)(lVar6 + 0x1c);
  fVar20 = *(float *)(lVar6 + 0x20);
  if (cRam000000000646dc80 == '\0') {
                    /* try { // try from 02a7537c to 02b75383 has its CatchHandler @ 02a754e0 */
    FUN_028c25b8(PTR_DAT_06070ab8);
    cRam000000000646dc80 = '\x01';
  }
                    /* try { // try from 02a75394 to 02b753b7 has its CatchHandler @ 02a754ec */
  fVar17 = param_4 - param_1;
  fVar10 = **(float **)(*(long *)puVar4 + 0xb8);
  fVar12 = fVar20 * fVar20 + fVar22 * fVar22 + fVar21 * fVar21;
  fVar18 = param_5 - param_2;
                    /* try { // try from 02a753c4 to 02b753e3 has its CatchHandler @ 02a754e4 */
  fVar19 = param_6 - param_3;
  if (fVar10 <= fVar12) {
    fVar13 = fVar19 * fVar20 + fVar17 * fVar22 + fVar18 * fVar21;
                    /* try { // try from 02a753ec to 02b753f3 has its CatchHandler @ 02a754dc */
    fVar17 = fVar17 - (fVar22 * fVar13) / fVar12;
    fVar18 = fVar18 - (fVar21 * fVar13) / fVar12;
                    /* try { // try from 02a75408 to 02b75443 has its CatchHandler @ 02a754f0 */
    fVar19 = fVar19 - (fVar20 * fVar13) / fVar12;
  }
  fVar20 = fVar17 * fVar17 + fVar18 * fVar18 + fVar19 * fVar19;
  if (fVar10 <= fVar20) {
    if (cRam000000000646d45c == '\0') {
      FUN_028c25b8(PTR_DAT_0606f378);
      cRam000000000646d45c = '\x01';
    }
    puVar3 = PTR_DAT_0606f378;
                    /* try { // try from 02a75450 to 02b75457 has its CatchHandler @ 02a754d8 */
    if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
      FUN_028c272c();
    }
    fVar20 = SQRT(fVar20);
                    /* try { // try from 02a75470 to 02b7548f has its CatchHandler @ 02a754e8 */
    if (fVar20 <= _UNK_012b5c78) {
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 02a754a0 to 02b754b3 has its CatchHandler @ 02a754ec */
        cRam000000000646d326 = '\x01';
      }
      pfVar7 = *(float **)(*(long *)puVar2 + 0xb8);
      fVar17 = *pfVar7;
      fVar18 = pfVar7[1];
      fVar19 = pfVar7[2];
    }
    else {
      fVar17 = fVar17 / fVar20;
      fVar18 = fVar18 / fVar20;
      fVar19 = fVar19 / fVar20;
    }
                    /* try { // try from 02a754b4 to 02b754cb has its CatchHandler @ 02a754f0 */
    if (cRam000000000646d328 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 02a754cc to 02b754d7 has its CatchHandler @ 02a754e8 */
      cRam000000000646d328 = '\x01';
    }
                    /* catch() { ... } // from try @ 02a75450 with catch @ 02a754d8
                       try { // try from 02a754d8 to 02b75507 has its CatchHandler @ 02a7530c */
                    /* catch() { ... } // from try @ 02a753ec with catch @ 02a754dc */
    lVar6 = *(long *)(*(long *)puVar2 + 0xb8);
                    /* catch() { ... } // from try @ 02a7537c with catch @ 02a754e0 */
    fVar10 = *(float *)(lVar6 + 0x1c);
    fVar12 = *(float *)(lVar6 + 0x20);
                    /* catch() { ... } // from try @ 02a753c4 with catch @ 02a754e4 */
    fVar22 = *(float *)(lVar6 + 0x18);
                    /* catch() { ... } // from try @ 02a75470 with catch @ 02a754e8
                       catch() { ... } // from try @ 02a754cc with catch @ 02a754e8 */
    fVar15 = fVar19 * fVar10;
                    /* catch() { ... } // from try @ 02a75394 with catch @ 02a754ec
                       catch() { ... } // from try @ 02a754a0 with catch @ 02a754ec */
                    /* catch() { ... } // from try @ 02a75408 with catch @ 02a754f0
                       catch() { ... } // from try @ 02a754b4 with catch @ 02a754f0 */
    fVar16 = fVar19 * fVar22;
    fVar13 = fVar18 * fVar22;
    fVar14 = fVar17 * fVar10;
                    /* try { // try from 02a75508 to 02b7551f has its CatchHandler @ 02a755b4 */
    UnityEngine_Quaternion__AngleAxis_585ccb8(*(undefined4 *)(param_8 + 0x38),0);
                    /* try { // try from 02a75520 to 02b7559f has its CatchHandler @ 02a7530c */
    fVar21 = (float)UnityEngine_Quaternion__op_Multiply_585cf5c(0);
    if (cRam000000000646d646 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f378);
      cRam000000000646d646 = '\x01';
    }
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02a755a0 to 02b755af has its CatchHandler @ 02a755b4 */
                    /* try { // try from 02a755b0 to 02b755b7 has its CatchHandler @ 02a7530c */
                    /* catch() { ... } // from try @ 02a75508 with catch @ 02a755b4
                       catch() { ... } // from try @ 02a755a0 with catch @ 02a755b4 */
    fVar11 = *(float *)(param_8 + 0x3c) + *(float *)(param_8 + 0x3c);
                    /* try { // try from 02a755b8 to 02b755bb has its CatchHandler @ 02a755c4 */
                    /* try { // try from 02a755bc to 02b755c7 has its CatchHandler @ 02a7530c */
                    /* catch() { ... } // from try @ 02a755b8 with catch @ 02a755c4 */
    fVar20 = (ABS(fVar19 * fVar10 + fVar17 * fVar21 + fVar18 * fVar22) * (fVar20 + fVar11) +
             ABS((fVar13 - fVar14) * fVar10 +
                 (fVar15 - fVar18 * fVar12) * fVar21 + (fVar17 * fVar12 - fVar16) * fVar22) *
             (fVar11 + param_7)) * 0.5;
    if (**(float **)(*(long *)puVar4 + 0xb8) <= fVar20) {
      fVar12 = fVar20 + fVar20;
      *(float *)(param_8 + 0x50) = (param_1 + param_4) * 0.5 - fVar21 * fVar20;
      *(float *)(param_8 + 0x54) = (param_2 + param_5) * 0.5 - fVar22 * fVar20;
      *(float *)(param_8 + 0x58) = (param_3 + param_6) * 0.5 - fVar10 * fVar20;
      *(float *)(param_8 + 0x5c) = fVar21 / fVar12;
      *(float *)(param_8 + 0x60) = fVar22 / fVar12;
      *(float *)(param_8 + 100) = fVar10 / fVar12;
      puVar2 = PTR_DAT_0606d8f8;
      if ((bRam000000000646dc0f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075fd0);
        FUN_028c25b8(PTR_DAT_06075fc8);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646dc0f = 1;
      }
      uVar8 = *(undefined8 *)(param_8 + 0x20);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = UnityEngine_Object__op_Equality_58695f4(uVar8,0,0);
      puVar2 = PTR_DAT_06075fc8;
      if ((uVar5 & 1) != 0) {
        return;
      }
      plVar9 = (long *)(param_8 + 0x40);
      lVar6 = *plVar9;
      if (lVar6 == 0) {
        lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075fd0);
        UnityEngine_MaterialPropertyBlock___ctor_5841fe0(lVar6,0);
        *plVar9 = lVar6;
        thunk_FUN_028d9024(plVar9,lVar6);
        lVar6 = *plVar9;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (lVar6 != 0) {
        UnityEngine_MaterialPropertyBlock__SetVector_5842414
                  (*(undefined4 *)(param_8 + 0x50),*(undefined4 *)(param_8 + 0x54),
                   *(undefined4 *)(param_8 + 0x58),0,lVar6,**(undefined4 **)(*(long *)puVar2 + 0xb8)
                   ,0);
        if (*(long *)(param_8 + 0x40) != 0) {
          UnityEngine_MaterialPropertyBlock__SetVector_5842414
                    (*(undefined4 *)(param_8 + 0x5c),*(undefined4 *)(param_8 + 0x60),
                     *(undefined4 *)(param_8 + 100),0,*(long *)(param_8 + 0x40),
                     *(undefined4 *)(*(long *)(*(long *)puVar2 + 0xb8) + 4),0);
          if (*(long *)(param_8 + 0x40) != 0) {
            UnityEngine_MaterialPropertyBlock__SetFloat_58422f0
                      (*(undefined4 *)(param_8 + 0x68),*(long *)(param_8 + 0x40),
                       *(undefined4 *)(*(long *)(*(long *)puVar2 + 0xb8) + 8),0);
            lVar6 = *(long *)(param_8 + 0x20);
            if (lVar6 != 0) {
              uVar1 = *(undefined4 *)(param_8 + 0x28);
              uVar8 = *(undefined8 *)(param_8 + 0x40);
              if (pcRam000000000647f838 == (code *)0x0) {
                pcRam000000000647f838 = (code *)FUN_028c257c(&UNK_01287e64,uVar8,uVar1);
              }
                    /* WARNING: Could not recover jumptable at 0x05942cc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam000000000647f838)(lVar6,uVar8,uVar1);
              return;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

