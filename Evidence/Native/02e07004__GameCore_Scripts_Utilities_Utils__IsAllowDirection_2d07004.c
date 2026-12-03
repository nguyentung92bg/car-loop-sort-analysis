/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$IsAllowDirection
bool _GameCore_Scripts_Utilities_Utils__IsAllowDirection (int32_t dir, int32_t toDirection, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$IsAllowDirection
   bool _GameCore_Scripts_Utilities_Utils__IsAllowDirection (int32_t dir, int32_t toDirection, const
   MethodInfo* method); */

bool _GameCore_Scripts_Utilities_Utils__IsAllowDirection_2d07004(uint param_1,uint param_2)

{
  if (param_1 < 4) {
    param_1 = *(uint *)(&UNK_012b4450 + (long)(int)param_1 * 4);
  }
  return param_1 != param_2;
}

