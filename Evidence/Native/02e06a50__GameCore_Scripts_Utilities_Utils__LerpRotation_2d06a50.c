/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$LerpRotation
void _GameCore_Scripts_Utilities_Utils__LerpRotation (UnityEngine_Transform_o* target, UnityEngine_Vector3_o _eulerAngles, float _t, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$LerpRotation
   void _GameCore_Scripts_Utilities_Utils__LerpRotation (UnityEngine_Transform_o* target,
   UnityEngine_Vector3_o _eulerAngles, float _t, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Utils__LerpRotation_2d06a50
               (float param_1,float param_2,float param_3,long param_4)

{
  undefined8 uVar1;
  
  if (param_4 != 0) {
    uVar1 = UnityEngine_Transform__get_rotation_5873df8(param_4,0);
    UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
              (param_1 * _UNK_012b5bf8,param_2 * _UNK_012b5bf8,param_3 * _UNK_012b5bf8,0);
    UnityEngine_Quaternion__Slerp_585c834(uVar1,0);
    if (pcRam0000000006480e20 == (code *)0x0) {
      pcRam0000000006480e20 = (code *)FUN_028c257c(&UNK_012b1acd,0);
    }
    (*pcRam0000000006480e20)(param_4,&stack0xffffffffffffffd0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

