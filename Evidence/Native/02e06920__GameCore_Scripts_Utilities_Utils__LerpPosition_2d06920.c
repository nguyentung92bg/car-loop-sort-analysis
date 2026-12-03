/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$LerpPosition
void _GameCore_Scripts_Utilities_Utils__LerpPosition (UnityEngine_Transform_o* target, UnityEngine_Vector3_o _targetPos, float _t, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e06960) */
/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$LerpPosition
   void _GameCore_Scripts_Utilities_Utils__LerpPosition (UnityEngine_Transform_o* target,
   UnityEngine_Vector3_o _targetPos, float _t, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Utils__LerpPosition_2d06920(long param_1)

{
  long lVar1;
  
  if ((param_1 != 0) &&
     (lVar1 = UnityEngine_Component__get_transform_58657bc(param_1,0), lVar1 != 0)) {
    UnityEngine_Transform__get_position_5873c08(lVar1,0);
    if (pcRam0000000006480e00 == (code *)0x0) {
      pcRam0000000006480e00 = (code *)FUN_028c257c(&UNK_012939a6,0);
    }
    (*pcRam0000000006480e00)(param_1,&stack0xffffffffffffffd0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

