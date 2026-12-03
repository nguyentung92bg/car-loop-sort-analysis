/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$Vector3Clamp
UnityEngine_Vector3_o _GameCore_Scripts_Utilities_Utils__Vector3Clamp (UnityEngine_Vector3_o _pos, UnityEngine_Vector3_o _minPos, UnityEngine_Vector3_o _maxPos, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$Vector3Clamp
   UnityEngine_Vector3_o _GameCore_Scripts_Utilities_Utils__Vector3Clamp (UnityEngine_Vector3_o
   _pos, UnityEngine_Vector3_o _minPos, UnityEngine_Vector3_o _maxPos, const MethodInfo* method); */

float _GameCore_Scripts_Utilities_Utils__Vector3Clamp_2d066f0
                (float param_1,undefined1 param_2 [16],undefined1 param_3 [16],float param_4)

{
  float in_stack_00000000;
  
  if (param_1 <= in_stack_00000000) {
    in_stack_00000000 = param_1;
  }
  if (param_1 < param_4) {
    in_stack_00000000 = param_4;
  }
  return in_stack_00000000;
}

