/* IL2CPP: Packer$$ToFloat
float Packer__ToFloat (float x, float y, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: Packer$$ToFloat
   float Packer__ToFloat (float x, float y, const MethodInfo* method); */

float Packer__ToFloat_28c0c58(float param_1,float param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined *puVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = _UNK_012b5ae0;
  fVar5 = 0.0;
  if ((0.0 <= param_1) && (fVar5 = param_1, 1.0 < param_1)) {
    fVar5 = 1.0;
  }
  fVar6 = 0.0;
  if ((0.0 <= param_2) && (fVar6 = param_2, 1.0 < param_2)) {
    fVar6 = 1.0;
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
  fVar6 = (float)(int)(fVar6 * fVar3);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar5 = fVar5 * fVar3;
  iVar1 = -0x80000000;
  if ((float)(int)fVar5 != INFINITY) {
    iVar1 = (int)fVar5;
  }
  iVar2 = 0;
  if (fVar6 != INFINITY) {
    iVar2 = (int)fVar6 << 0xc;
  }
  return (float)(iVar2 + iVar1);
}

