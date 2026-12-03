/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetLongPerpendicular
UnityEngine_Vector3_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetLongPerpendicular (UnityEngine_Vector3_o firstPosition, UnityEngine_Vector3_o checkPosition, UnityEngine_Vector3_o targetPosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetLongPerpendicular
   UnityEngine_Vector3_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetLongPerpendicular
   (UnityEngine_Vector3_o firstPosition, UnityEngine_Vector3_o checkPosition, UnityEngine_Vector3_o
   targetPosition, const MethodInfo* method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions__GetLongPerpendicular_2d0c178
                (float param_1,float param_2,undefined1 param_3 [16],float param_4,float param_5,
                float param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStack0000000000000000;
  float fStack0000000000000004;
  float in_stack_00000008;
  float fStack_8c;
  
  fVar7 = (param_4 + fStack0000000000000000) * 0.5;
  fVar5 = (param_5 + fStack0000000000000004) * 0.5;
  param_4 = fVar7 - param_4;
  param_5 = fVar5 - param_5;
  param_6 = (param_6 + in_stack_00000008) * 0.5 - param_6;
                    /* try { // try from 02e0c1d8 to 02f0c1ff has its CatchHandler @ 02e0c4b0 */
  if (cRam000000000646d329 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d329 = '\x01';
  }
  puVar1 = PTR_DAT_0606f198;
  lVar3 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
  fVar8 = *(float *)(lVar3 + 0x4c);
  fVar4 = *(float *)(lVar3 + 0x50);
  fVar6 = *(float *)(lVar3 + 0x48);
  if (cRam000000000646d45c == '\0') {
                    /* try { // try from 02e0c234 to 02f0c25f has its CatchHandler @ 02e0c4ac */
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d45c = '\x01';
  }
  puVar2 = PTR_DAT_0606f378;
  fStack_8c = param_5 * fVar4 - param_6 * fVar8;
  fVar12 = param_6 * fVar6 - param_4 * fVar4;
  fVar4 = param_4 * fVar8 - param_5 * fVar6;
                    /* try { // try from 02e0c260 to 02f0c317 has its CatchHandler @ 02e0bf68 */
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar6 = _UNK_012b5c78;
  fVar4 = SQRT(fVar4 * fVar4 + fStack_8c * fStack_8c + fVar12 * fVar12);
  if (fVar4 <= _UNK_012b5c78) {
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    fStack_8c = **(float **)(*(long *)puVar1 + 0xb8);
    fVar12 = (*(float **)(*(long *)puVar1 + 0xb8))[1];
  }
  else {
    fStack_8c = fStack_8c / fVar4;
    fVar12 = fVar12 / fVar4;
  }
  if (cRam000000000646d651 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d651 = '\x01';
  }
  lVar3 = *(long *)(*(long *)puVar1 + 0xb8);
  fVar8 = *(float *)(lVar3 + 0x58);
  fVar4 = *(float *)(lVar3 + 0x5c);
  fVar9 = *(float *)(lVar3 + 0x54);
                    /* try { // try from 02e0c318 to 02f0c31f has its CatchHandler @ 02e0c438 */
                    /* try { // try from 02e0c328 to 02f0c337 has its CatchHandler @ 02e0c448 */
  if (cRam000000000646d45c == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
                    /* try { // try from 02e0c348 to 02f0c34f has its CatchHandler @ 02e0c434 */
    cRam000000000646d45c = '\x01';
  }
  fVar11 = param_5 * fVar4 - param_6 * fVar8;
                    /* try { // try from 02e0c354 to 02f0c36b has its CatchHandler @ 02e0c444 */
  fVar10 = param_6 * fVar9 - param_4 * fVar4;
  fVar4 = param_4 * fVar8 - param_5 * fVar9;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02e0c370 to 02f0c37b has its CatchHandler @ 02e0c430 */
  fVar4 = SQRT(fVar4 * fVar4 + fVar11 * fVar11 + fVar10 * fVar10);
  if (fVar4 <= fVar6) {
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 02e0c3b0 to 02f0c3b7 has its CatchHandler @ 02e0c41c */
      cRam000000000646d326 = '\x01';
    }
                    /* try { // try from 02e0c3b8 to 02f0c3fb has its CatchHandler @ 02e0bf68 */
    fVar11 = **(float **)(*(long *)puVar1 + 0xb8);
    fVar10 = (*(float **)(*(long *)puVar1 + 0xb8))[1];
  }
  else {
    fVar11 = fVar11 / fVar4;
    fVar10 = fVar10 / fVar4;
  }
  if (cRam000000000646d45e == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d45e = '\x01';
  }
                    /* try { // try from 02e0c3fc to 02f0c3ff has its CatchHandler @ 02e0c43c */
                    /* try { // try from 02e0c400 to 02f0c403 has its CatchHandler @ 02e0c42c */
                    /* try { // try from 02e0c404 to 02f0c407 has its CatchHandler @ 02e0c428 */
                    /* try { // try from 02e0c408 to 02f0c40b has its CatchHandler @ 02e0c424 */
                    /* try { // try from 02e0c40c to 02f0c40f has its CatchHandler @ 02e0c420 */
                    /* try { // try from 02e0c410 to 02f0c457 has its CatchHandler @ 02e0bf68 */
  if ((*(int *)(*(long *)puVar2 + 0xe0) == 0) && (FUN_028c272c(), cRam000000000646d45e == '\0')) {
                    /* catch() { ... } // from try @ 02e0c3b0 with catch @ 02e0c41c */
                    /* catch() { ... } // from try @ 02e0c40c with catch @ 02e0c420 */
                    /* catch() { ... } // from try @ 02e0c408 with catch @ 02e0c424 */
    FUN_028c25b8(PTR_DAT_0606f378);
                    /* catch() { ... } // from try @ 02e0c404 with catch @ 02e0c428 */
                    /* catch() { ... } // from try @ 02e0c400 with catch @ 02e0c42c */
    cRam000000000646d45e = '\x01';
  }
                    /* catch() { ... } // from try @ 02e0c370 with catch @ 02e0c430 */
                    /* catch() { ... } // from try @ 02e0c348 with catch @ 02e0c434 */
                    /* catch() { ... } // from try @ 02e0c318 with catch @ 02e0c438 */
                    /* catch() { ... } // from try @ 02e0c3fc with catch @ 02e0c43c */
  fVar4 = param_1 - (fVar7 + fStack_8c);
  fVar6 = param_2 - (fVar5 + fVar12);
                    /* catch() { ... } // from try @ 02e0c354 with catch @ 02e0c444 */
  param_1 = param_1 - (fVar7 + fVar11);
                    /* catch() { ... } // from try @ 02e0c328 with catch @ 02e0c448 */
  param_2 = param_2 - (fVar5 + fVar10);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02e0c458 to 02f0c45b has its CatchHandler @ 02e0c488 */
                    /* try { // try from 02e0c45c to 02f0c497 has its CatchHandler @ 02e0bf68 */
  fVar5 = fVar7 + fStack_8c;
  if (SQRT(fVar4 * fVar4 + fVar6 * fVar6) <= SQRT(param_1 * param_1 + param_2 * param_2)) {
                    /* catch() { ... } // from try @ 02e0c458 with catch @ 02e0c488 */
    fVar5 = fVar7 + fVar11;
  }
                    /* try { // try from 02e0c498 to 02f0c4ab has its CatchHandler @ 02e0c558 */
                    /* catch() { ... } // from try @ 02e0c234 with catch @ 02e0c4ac
                       try { // try from 02e0c4ac to 02f0c4bf has its CatchHandler @ 02e0bf68 */
                    /* catch() { ... } // from try @ 02e0c1d8 with catch @ 02e0c4b0 */
                    /* try { // try from 02e0c4c0 to 02f0c4c3 has its CatchHandler @ 02e0c4dc */
  return fVar5 - fVar7;
}

