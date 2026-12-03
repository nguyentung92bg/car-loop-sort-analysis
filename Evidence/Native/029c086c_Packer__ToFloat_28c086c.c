/* IL2CPP: Packer$$ToFloat
float Packer__ToFloat (float x, float y, float z, float w, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: Packer$$ToFloat
   float Packer__ToFloat (float x, float y, float z, float w, const MethodInfo* method); */

float Packer__ToFloat_28c086c(float param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar6 = 0.0;
  if ((0.0 <= param_1) && (fVar6 = param_1, 1.0 < param_1)) {
    fVar6 = 1.0;
  }
  fVar7 = 0.0;
                    /* try { // try from 029c08ac to 02ac0917 has its CatchHandler @ 029c08ac
                       catch() { ... } // from try @ 029c08ac with catch @ 029c08ac
                       catch() { ... } // from try @ 029c0924 with catch @ 029c08ac */
  if ((0.0 <= param_2) && (fVar7 = param_2, 1.0 < param_2)) {
    fVar7 = 1.0;
  }
  fVar9 = 0.0;
  if ((0.0 <= param_3) && (fVar9 = param_3, 1.0 < param_3)) {
    fVar9 = 1.0;
  }
  fVar8 = 0.0;
  if ((0.0 <= param_4) && (fVar8 = param_4, 1.0 < param_4)) {
    fVar8 = 1.0;
  }
  if (cRam000000000646d32c == '\0') {
                    /* try { // try from 029c0918 to 02ac0923 has its CatchHandler @ 029c094c */
    FUN_028c25b8(PTR_DAT_0606f378);
                    /* try { // try from 029c0924 to 02ac095f has its CatchHandler @ 029c08ac */
    cRam000000000646d32c = '\x01';
  }
  puVar5 = PTR_DAT_0606f378;
                    /* catch() { ... } // from try @ 029c0918 with catch @ 029c094c */
  if ((*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) &&
     (FUN_028c272c(), cRam000000000646d32c == '\0')) {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d32c = '\x01';
  }
  if ((*(int *)(*(long *)puVar5 + 0xe0) == 0) && (FUN_028c272c(), cRam000000000646d32c == '\0')) {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d32c = '\x01';
  }
  if ((*(int *)(*(long *)puVar5 + 0xe0) == 0) && (FUN_028c272c(), cRam000000000646d32c == '\0')) {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d32c = '\x01';
  }
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar1 = -0x80000000;
  if ((float)(int)(fVar6 * 63.0) != INFINITY) {
    iVar1 = (int)(fVar6 * 63.0);
  }
  iVar2 = 0;
  if ((float)(int)(fVar8 * 63.0) != INFINITY) {
    iVar2 = (int)(float)(int)(fVar8 * 63.0) << 0x12;
  }
  iVar3 = 0;
  if ((float)(int)(fVar9 * 63.0) != INFINITY) {
    iVar3 = (int)(float)(int)(fVar9 * 63.0) << 0xc;
  }
  iVar4 = 0;
  if ((float)(int)(fVar7 * 63.0) != INFINITY) {
    iVar4 = (int)(float)(int)(fVar7 * 63.0) << 6;
  }
  return (float)(iVar4 + iVar1 + iVar3 + iVar2);
}

