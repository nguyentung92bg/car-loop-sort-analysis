/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetPivot
void _GameCore_Scripts_Utilities_Extensions_Extensions__SetPivot (UnityEngine_RectTransform_o* rectTransform, UnityEngine_Vector2_o pivot, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetPivot
   void _GameCore_Scripts_Utilities_Extensions_Extensions__SetPivot (UnityEngine_RectTransform_o*
   rectTransform, UnityEngine_Vector2_o pivot, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__SetPivot_2d122d4
               (undefined8 param_1,long param_2)

{
  if (param_2 != 0) {
    UnityEngine_RectTransform__get_pivot_5872fb8(param_2,0);
    UnityEngine_RectTransform__get_rect_5872aac(param_2,0);
    UnityEngine_Transform__get_localScale_58742e8(param_2,0);
    UnityEngine_Transform__get_localRotation_5873f04(param_2,0);
    UnityEngine_Quaternion__op_Multiply_585cf5c(0);
    UnityEngine_RectTransform__set_pivot_5873048(param_1,param_2,0);
    UnityEngine_Transform__get_localPosition_5873108(param_2,0);
    if (pcRam0000000006480e10 == (code *)0x0) {
      pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
    }
    (*pcRam0000000006480e10)(param_2,&stack0xffffffffffffffd0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

