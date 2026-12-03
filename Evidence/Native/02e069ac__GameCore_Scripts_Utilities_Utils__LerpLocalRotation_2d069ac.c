/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$LerpLocalRotation
void _GameCore_Scripts_Utilities_Utils__LerpLocalRotation (UnityEngine_Transform_o* target, UnityEngine_Vector3_o _eulerAngles, float _t, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e06a04) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$LerpLocalRotation
   void _GameCore_Scripts_Utilities_Utils__LerpLocalRotation (UnityEngine_Transform_o* target,
   UnityEngine_Vector3_o _eulerAngles, float _t, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Utils__LerpLocalRotation_2d069ac
               (float param_1,undefined1 param_2 [16],undefined1 param_3 [16],float param_4,
               long param_5)

{
  float fVar1;
  
  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_Transform__get_localRotation_5873f04(param_5,0);
  fVar1 = (float)UnityEngine_Quaternion__Internal_ToEulerRad_585cc1c(0);
  fVar1 = (float)UnityEngine_Quaternion__Internal_MakePositive_585d0f4(fVar1 * _UNK_012b5f50,0);
  if (param_4 < 0.0) {
    param_4 = 0.0;
  }
  UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
            ((fVar1 + param_4 * (param_1 - fVar1)) * _UNK_012b5bf8,0,0);
  if (pcRam0000000006480e30 == (code *)0x0) {
    pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b);
  }
  (*pcRam0000000006480e30)(param_5,&stack0xffffffffffffffd0);
  return;
}

