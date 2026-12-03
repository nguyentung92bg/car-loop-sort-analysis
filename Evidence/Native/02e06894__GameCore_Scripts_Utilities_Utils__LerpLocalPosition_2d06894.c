/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$LerpLocalPosition
void _GameCore_Scripts_Utilities_Utils__LerpLocalPosition (UnityEngine_Transform_o* target, UnityEngine_Vector3_o _targetPos, float _t, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e068d4) */
/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$LerpLocalPosition
   void _GameCore_Scripts_Utilities_Utils__LerpLocalPosition (UnityEngine_Transform_o* target,
   UnityEngine_Vector3_o _targetPos, float _t, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Utils__LerpLocalPosition_2d06894(long param_1)

{
  long lVar1;
  
  if ((param_1 != 0) &&
     (lVar1 = UnityEngine_Component__get_transform_58657bc(param_1,0), lVar1 != 0)) {
    UnityEngine_Transform__get_localPosition_5873108(lVar1,0);
    if (pcRam0000000006480e10 == (code *)0x0) {
      pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
    }
    (*pcRam0000000006480e10)(param_1,&stack0xffffffffffffffd0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

