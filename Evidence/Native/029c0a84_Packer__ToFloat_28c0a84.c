/* IL2CPP: Packer$$ToFloat
float Packer__ToFloat (UnityEngine_Vector4_o factor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029c0aac) */
/* IL2CPP: Packer$$ToFloat
   float Packer__ToFloat (UnityEngine_Vector4_o factor, const MethodInfo* method); */

float Packer__ToFloat_28c0a84(float param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  bVar6 = param_1 < 0.0;
  if (1.0 < param_1) {
    param_1 = 1.0;
  }
  fVar7 = param_2;
  if (1.0 < param_2) {
    fVar7 = 1.0;
  }
  if (bVar6) {
    param_1 = 0.0;
  }
  fVar8 = param_3;
  if (1.0 < param_3) {
    fVar8 = 1.0;
  }
  if (param_2 < 0.0) {
    fVar7 = 0.0;
  }
  if (param_3 < 0.0) {
    fVar8 = 0.0;
  }
  if (param_4 < 0.0) {
    param_4 = 0.0;
  }
  fVar9 = 0.0;
  if ((0.0 <= param_1) && (fVar9 = param_1, 1.0 < param_1)) {
    fVar9 = 1.0;
  }
  fVar10 = 0.0;
  if ((0.0 <= fVar7) && (fVar10 = fVar7, 1.0 < fVar7)) {
    fVar10 = 1.0;
  }
  fVar7 = 0.0;
  if ((0.0 <= fVar8) && (fVar7 = fVar8, 1.0 < fVar8)) {
    fVar7 = 1.0;
  }
  fVar8 = 0.0;
  if ((0.0 <= param_4) && (fVar8 = param_4, 1.0 < param_4)) {
    fVar8 = 1.0;
  }
  if (cRam000000000646d32c == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d32c = '\x01';
  }
  puVar5 = PTR_DAT_0606f378;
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
  if ((float)(int)(fVar9 * 63.0) != INFINITY) {
    iVar1 = (int)(fVar9 * 63.0);
  }
  iVar2 = 0;
  if ((float)(int)(fVar8 * 63.0) != INFINITY) {
    iVar2 = (int)(float)(int)(fVar8 * 63.0) << 0x12;
  }
  iVar3 = 0;
  if ((float)(int)(fVar7 * 63.0) != INFINITY) {
    iVar3 = (int)(float)(int)(fVar7 * 63.0) << 0xc;
  }
  iVar4 = 0;
  if ((float)(int)(fVar10 * 63.0) != INFINITY) {
    iVar4 = (int)(float)(int)(fVar10 * 63.0) << 6;
  }
  return (float)(iVar4 + iVar1 + iVar3 + iVar2);
}

