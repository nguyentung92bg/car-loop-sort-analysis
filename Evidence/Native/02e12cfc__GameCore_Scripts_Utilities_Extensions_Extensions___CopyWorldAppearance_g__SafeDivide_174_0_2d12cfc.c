/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$<CopyWorldAppearance>g__SafeDivide|174_0
float _GameCore_Scripts_Utilities_Extensions_Extensions___CopyWorldAppearance_g__SafeDivide_174_0 (float a, float b, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$<CopyWorldAppearance>g__SafeDivide|174_0
   float _GameCore_Scripts_Utilities_Extensions_Extensions___CopyWorldAppearance_g__SafeDivide_174_0
   (float a, float b, const MethodInfo* method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions___CopyWorldAppearance_g__SafeDivide_174_0_2d12cfc
                (float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (cRam000000000646d514 == '\0') {
    FUN_028c25b8(PTR_DAT_06070ab8);
    cRam000000000646d514 = '\x01';
  }
  fVar2 = ABS(param_2);
  if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  fVar3 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
  fVar1 = fVar2 * _UNK_012b5d20;
  if (fVar2 * _UNK_012b5d20 <= fVar3) {
    fVar1 = fVar3;
  }
  fVar2 = 0.0;
  if (fVar1 <= ABS(0.0 - param_2)) {
    fVar2 = param_1 / param_2;
  }
  return fVar2;
}

