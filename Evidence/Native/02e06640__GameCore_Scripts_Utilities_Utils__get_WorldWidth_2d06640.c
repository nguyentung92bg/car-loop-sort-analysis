/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$get_WorldWidth
float _GameCore_Scripts_Utilities_Utils__get_WorldWidth (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$get_WorldWidth
   float _GameCore_Scripts_Utilities_Utils__get_WorldWidth (const MethodInfo* method); */

float _GameCore_Scripts_Utilities_Utils__get_WorldWidth_2d06640(void)

{
  long lVar1;
  float fVar2;
  float fVar3;
  
  lVar1 = _GameCore_Scripts_Utilities_Utils__get_CachedMainCamera_2d064c8();
  if (lVar1 != 0) {
    fVar2 = (float)UnityEngine_Camera__get_orthographicSize_5831c40(lVar1,0);
    lVar1 = _GameCore_Scripts_Utilities_Utils__get_CachedMainCamera_2d064c8();
    if (lVar1 != 0) {
      fVar3 = (float)UnityEngine_Camera__get_aspect_5831e0c(lVar1,0);
      return (fVar2 + fVar2) * fVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

