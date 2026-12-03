/* IL2CPP: _GameCore.Scripts.Utilities.RectCullingChecker$$get_RectTransform
UnityEngine_RectTransform_o* _GameCore_Scripts_Utilities_RectCullingChecker__get_RectTransform (_GameCore_Scripts_Utilities_RectCullingChecker_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.RectCullingChecker$$get_RectTransform
   UnityEngine_RectTransform_o* _GameCore_Scripts_Utilities_RectCullingChecker__get_RectTransform
   (_GameCore_Scripts_Utilities_RectCullingChecker_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Utilities_RectCullingChecker__get_RectTransform_2d03a18(long param_1)

{
  long lVar1;
  
  if ((bRam000000000646fae1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f178);
    bRam000000000646fae1 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x38);
  if (lVar1 == 0) {
    lVar1 = UnityEngine_Component__GetComponent_object__3103db0
                      (param_1,*(undefined8 *)PTR_DAT_0606f178);
    *(long *)(param_1 + 0x38) = lVar1;
    thunk_FUN_028d9024((long *)(param_1 + 0x38),lVar1);
  }
  return lVar1;
}

