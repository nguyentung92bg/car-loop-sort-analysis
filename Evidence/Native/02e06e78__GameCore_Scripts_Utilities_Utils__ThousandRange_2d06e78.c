/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$ThousandRange
UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Utils__ThousandRange (int32_t value, int32_t step, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$ThousandRange
   UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Utils__ThousandRange (int32_t value, int32_t
   step, const MethodInfo* method); */

float _GameCore_Scripts_Utilities_Utils__ThousandRange_2d06e78(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = param_1 / param_2;
  }
  return (float)(iVar1 * param_2);
}

