/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$EulerAngleClamp
UnityEngine_Vector3_o _GameCore_Scripts_Utilities_Utils__EulerAngleClamp (UnityEngine_Vector3_o _pos, UnityEngine_Vector3_o _minPos, UnityEngine_Vector3_o _maxPos, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e0675c) */
/* WARNING: Removing unreachable block (ram,0x02e067a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$EulerAngleClamp
   UnityEngine_Vector3_o _GameCore_Scripts_Utilities_Utils__EulerAngleClamp (UnityEngine_Vector3_o
   _pos, UnityEngine_Vector3_o _minPos, UnityEngine_Vector3_o _maxPos, const MethodInfo* method); */

float _GameCore_Scripts_Utilities_Utils__EulerAngleClamp_2d0672c
                (float param_1,undefined1 param_2 [16],undefined1 param_3 [16],float param_4)

{
  float fVar1;
  float in_stack_00000000;
  
  if (param_1 <= 180.0) {
    fVar1 = -1.0;
    if ((-1.0 <= param_1) && (fVar1 = in_stack_00000000, param_1 <= in_stack_00000000)) {
      fVar1 = param_1;
    }
  }
  else {
    fVar1 = param_4 + 360.0;
    if (param_4 + 360.0 <= param_1) {
      fVar1 = param_1;
    }
  }
  return fVar1;
}

