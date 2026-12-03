/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$SetProcess
float _GameCore_Scripts_Utilities_Utils__SetProcess (float value, int32_t type, float processValue, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$SetProcess
   float _GameCore_Scripts_Utilities_Utils__SetProcess (float value, int32_t type, float
   processValue, const MethodInfo* method); */

float _GameCore_Scripts_Utilities_Utils__SetProcess_2d06e94
                (float param_1,float param_2,undefined4 param_3)

{
  switch(param_3) {
  case 0:
    return param_1 + param_2;
  case 1:
    return param_1 - param_2;
  case 2:
    return param_1 * param_2;
  case 3:
    goto code_r0x02e06ee4;
  case 4:
    param_1 = param_1 * param_2;
    param_2 = 100.0;
code_r0x02e06ee4:
    return param_1 / param_2;
  default:
    return 0.0;
  }
}

