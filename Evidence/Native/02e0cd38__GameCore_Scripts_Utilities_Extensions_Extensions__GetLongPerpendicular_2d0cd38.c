/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetLongPerpendicular
UnityEngine_Vector3_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetLongPerpendicular (UnityEngine_Vector2_o referanceObjectLocalPosition, UnityEngine_Vector2_o firstPosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetLongPerpendicular
   UnityEngine_Vector3_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetLongPerpendicular
   (UnityEngine_Vector2_o referanceObjectLocalPosition, UnityEngine_Vector2_o firstPosition, const
   MethodInfo* method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions__GetLongPerpendicular_2d0cd38
                (float param_1,float param_2,float param_3,float param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_88;
  float fStack_84;
  
                    /* catch() { ... } // from try @ 02e0c9e0 with catch @ 02e0cd38 */
                    /* catch() { ... } // from try @ 02e0cca4 with catch @ 02e0cd3c */
                    /* catch() { ... } // from try @ 02e0cca0 with catch @ 02e0cd40 */
                    /* catch() { ... } // from try @ 02e0ca1c with catch @ 02e0cd44 */
                    /* catch() { ... } // from try @ 02e0c9f0 with catch @ 02e0cd48 */
                    /* try { // try from 02e0cd5c to 02f0cd5f has its CatchHandler @ 02e0cd8c */
                    /* try { // try from 02e0cd60 to 02f0cd9b has its CatchHandler @ 02e0c5dc */
  if (cRam000000000646d329 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d329 = '\x01';
  }
  puVar1 = PTR_DAT_0606f198;
                    /* catch() { ... } // from try @ 02e0cd5c with catch @ 02e0cd8c */
                    /* try { // try from 02e0cd9c to 02f0cdaf has its CatchHandler @ 02e0ce54 */
  lVar3 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
  fVar7 = *(float *)(lVar3 + 0x4c);
  fVar4 = *(float *)(lVar3 + 0x50);
  fVar5 = *(float *)(lVar3 + 0x48);
                    /* catch() { ... } // from try @ 02e0c8d4 with catch @ 02e0cdb0
                       try { // try from 02e0cdb0 to 02f0cdc3 has its CatchHandler @ 02e0c5dc */
                    /* catch() { ... } // from try @ 02e0c878 with catch @ 02e0cdb4 */
                    /* try { // try from 02e0cdc4 to 02f0cdc7 has its CatchHandler @ 02e0cde0 */
  if (cRam000000000646d45c == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d45c = '\x01';
  }
  puVar2 = PTR_DAT_0606f378;
                    /* catch() { ... } // from try @ 02e0cdc4 with catch @ 02e0cde0 */
  fStack_84 = param_4 * fVar4 - fVar7 * 0.0;
  fStack_88 = fVar5 * 0.0 - param_3 * fVar4;
  fVar4 = param_3 * fVar7 - param_4 * fVar5;
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar5 = _UNK_012b5c78;
                    /* try { // try from 02e0ce18 to 02f0ce3f has its CatchHandler @ 02e0ce54 */
  fVar4 = SQRT(fVar4 * fVar4 + fStack_84 * fStack_84 + fStack_88 * fStack_88);
  if (fVar4 <= _UNK_012b5c78) {
    if (cRam000000000646d326 == '\0') {
                    /* try { // try from 02e0ce4c to 02f0ce53 has its CatchHandler @ 02e0ce54 */
                    /* catch() { ... } // from try @ 02e0cd9c with catch @ 02e0ce54
                       catch() { ... } // from try @ 02e0ce18 with catch @ 02e0ce54
                       catch() { ... } // from try @ 02e0ce4c with catch @ 02e0ce54 */
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    fStack_84 = **(float **)(*(long *)puVar1 + 0xb8);
    fStack_88 = (*(float **)(*(long *)puVar1 + 0xb8))[1];
  }
  else {
    fStack_84 = fStack_84 / fVar4;
    fStack_88 = fStack_88 / fVar4;
                    /* try { // try from 02e0ce40 to 02f0ce4b has its CatchHandler @ 02e0c5dc */
  }
  if (cRam000000000646d651 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d651 = '\x01';
  }
  lVar3 = *(long *)(*(long *)puVar1 + 0xb8);
  fVar6 = *(float *)(lVar3 + 0x58);
  fVar4 = *(float *)(lVar3 + 0x5c);
  fVar7 = *(float *)(lVar3 + 0x54);
  if (cRam000000000646d45c == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d45c = '\x01';
  }
  fVar8 = param_4 * fVar4 - fVar6 * 0.0;
  fVar4 = fVar7 * 0.0 - param_3 * fVar4;
  fVar7 = param_3 * fVar6 - param_4 * fVar7;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar7 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar4 * fVar4);
  if (fVar7 <= fVar5) {
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    fVar8 = **(float **)(*(long *)puVar1 + 0xb8);
    fVar4 = (*(float **)(*(long *)puVar1 + 0xb8))[1];
  }
  else {
    fVar8 = fVar8 / fVar7;
    fVar4 = fVar4 / fVar7;
  }
  param_3 = param_3 * 0.5;
  if (cRam000000000646d45e == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d45e = '\x01';
  }
  if ((*(int *)(*(long *)puVar2 + 0xe0) == 0) && (FUN_028c272c(), cRam000000000646d45e == '\0')) {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d45e = '\x01';
  }
  fVar5 = param_1 - (param_3 + fStack_84);
  fVar7 = param_2 - (param_4 * 0.5 + fStack_88);
  param_1 = param_1 - (param_3 + fVar8);
  param_2 = param_2 - (param_4 * 0.5 + fVar4);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar4 = param_3 + fStack_84;
  if (SQRT(fVar5 * fVar5 + fVar7 * fVar7) <= SQRT(param_1 * param_1 + param_2 * param_2)) {
    fVar4 = param_3 + fVar8;
  }
  return fVar4 - param_3;
}

