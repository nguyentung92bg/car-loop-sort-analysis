/* IL2CPP: Packer$$ToFloat
float Packer__ToFloat (float x, float y, float z, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: Packer$$ToFloat
   float Packer__ToFloat (float x, float y, float z, const MethodInfo* method); */

float Packer__ToFloat_28c0ac0(float param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = 0.0;
  if ((0.0 <= param_1) && (fVar5 = param_1, 1.0 < param_1)) {
    fVar5 = 1.0;
  }
  fVar6 = 0.0;
  if ((0.0 <= param_2) && (fVar6 = param_2, 1.0 < param_2)) {
    fVar6 = 1.0;
  }
  fVar7 = 0.0;
  if ((0.0 <= param_3) && (fVar7 = param_3, 1.0 < param_3)) {
    fVar7 = 1.0;
  }
  if (cRam000000000646d32c == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d32c = '\x01';
  }
  puVar4 = PTR_DAT_0606f378;
  if ((*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) &&
     (FUN_028c272c(), cRam000000000646d32c == '\0')) {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d32c = '\x01';
  }
  if ((*(int *)(*(long *)puVar4 + 0xe0) == 0) && (FUN_028c272c(), cRam000000000646d32c == '\0')) {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d32c = '\x01';
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar1 = -0x80000000;
  if ((float)(int)(fVar5 * 255.0) != INFINITY) {
    iVar1 = (int)(fVar5 * 255.0);
  }
  iVar2 = 0;
  if ((float)(int)(fVar7 * 255.0) != INFINITY) {
    iVar2 = (int)(float)(int)(fVar7 * 255.0) << 0x10;
  }
  iVar3 = 0;
  if ((float)(int)(fVar6 * 255.0) != INFINITY) {
    iVar3 = (int)(float)(int)(fVar6 * 255.0) << 8;
  }
  return (float)(iVar3 + iVar1 + iVar2);
}

