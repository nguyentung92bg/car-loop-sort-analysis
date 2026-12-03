/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$WorldToUIPosition
UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Utils__WorldToUIPosition (UnityEngine_Vector3_o worldPosition, UnityEngine_RectTransform_o* canvasRectTransform, UnityEngine_Camera_o* uiCamera, UnityEngine_Camera_o* mainCamera, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$WorldToUIPosition
   UnityEngine_Vector2_o _GameCore_Scripts_Utilities_Utils__WorldToUIPosition (UnityEngine_Vector3_o
   worldPosition, UnityEngine_RectTransform_o* canvasRectTransform, UnityEngine_Camera_o* uiCamera,
   UnityEngine_Camera_o* mainCamera, const MethodInfo* method); */

float _GameCore_Scripts_Utilities_Utils__WorldToUIPosition_2d06dbc
                (long param_1,long param_2,long param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (((param_3 != 0) && (UnityEngine_Camera__WorldToScreenPoint_5832e4c(param_3,0), param_2 != 0))
     && (fVar1 = (float)UnityEngine_Camera__ScreenToViewportPoint_5832e6c(param_2,0), param_1 != 0))
  {
    fVar2 = (float)UnityEngine_RectTransform__get_sizeDelta_5872e9c(param_1,0);
    fVar3 = (float)UnityEngine_RectTransform__get_sizeDelta_5872e9c(param_1,0);
    UnityEngine_RectTransform__get_sizeDelta_5872e9c(param_1,0);
    UnityEngine_RectTransform__get_sizeDelta_5872e9c(param_1,0);
    return fVar1 * fVar2 - fVar3 * 0.5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

