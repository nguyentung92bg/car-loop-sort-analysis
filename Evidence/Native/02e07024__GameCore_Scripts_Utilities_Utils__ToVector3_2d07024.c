/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$ToVector3
UnityEngine_Vector3_o _GameCore_Scripts_Utilities_Utils__ToVector3 (int32_t d, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$ToVector3
   UnityEngine_Vector3_o _GameCore_Scripts_Utilities_Utils__ToVector3 (int32_t d, const MethodInfo*
   method); */

undefined4 _GameCore_Scripts_Utilities_Utils__ToVector3_2d07024(undefined4 param_1)

{
  undefined4 *puVar1;
  
  switch(param_1) {
  case 0:
    if (cRam000000000646d328 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d328 = '\x01';
    }
    puVar1 = (undefined4 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x18);
    break;
  case 1:
    if (cRam000000000646d327 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d327 = '\x01';
    }
    puVar1 = (undefined4 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x3c);
    break;
  case 2:
    if (cRam000000000646d652 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d652 = '\x01';
    }
    puVar1 = (undefined4 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x24);
    break;
  case 3:
    if (cRam000000000646dc7f == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646dc7f = '\x01';
    }
    puVar1 = (undefined4 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x30);
    break;
  default:
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar1 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  }
  return *puVar1;
}

