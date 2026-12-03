/* IL2CPP: _GameCore.Scripts.Utilities.RectCullingChecker$$get_SpriteRenderer
UnityEngine_SpriteRenderer_o* _GameCore_Scripts_Utilities_RectCullingChecker__get_SpriteRenderer (_GameCore_Scripts_Utilities_RectCullingChecker_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.RectCullingChecker$$get_SpriteRenderer
   UnityEngine_SpriteRenderer_o* _GameCore_Scripts_Utilities_RectCullingChecker__get_SpriteRenderer
   (_GameCore_Scripts_Utilities_RectCullingChecker_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Utilities_RectCullingChecker__get_SpriteRenderer_2d039a8(long param_1)

{
  long lVar1;
  
  if ((bRam000000000646fae0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f4a0);
    bRam000000000646fae0 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x30);
  if (lVar1 == 0) {
    lVar1 = UnityEngine_Component__GetComponent_object__3103db0
                      (param_1,*(undefined8 *)PTR_DAT_0606f4a0);
    *(long *)(param_1 + 0x30) = lVar1;
    thunk_FUN_028d9024((long *)(param_1 + 0x30),lVar1);
  }
  return lVar1;
}

