/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneUIController$$GetPanelParentTransform
UnityEngine_RectTransform_o* _GameCore_Scripts_SceneControllers_SceneUIController__GetPanelParentTransform (_GameCore_Scripts_SceneControllers_SceneUIController_o* __this, bool isLocal, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneUIController$$GetPanelParentTransform
   UnityEngine_RectTransform_o*
   _GameCore_Scripts_SceneControllers_SceneUIController__GetPanelParentTransform
   (_GameCore_Scripts_SceneControllers_SceneUIController_o* __this, bool isLocal, const MethodInfo*
   method); */

long * _GameCore_Scripts_SceneControllers_SceneUIController__GetPanelParentTransform_2909930
                 (long param_1,uint param_2)

{
  long *plVar1;
  long lVar2;
  
                    /* try { // try from 02a09944 to 02b0994f has its CatchHandler @ 02a09b94 */
  if ((bRam000000000646d843 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d843 = 1;
  }
  if ((param_2 & 1) == 0) {
                    /* try { // try from 02a09984 to 02b0999b has its CatchHandler @ 02a09ba8 */
    if ((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
       (lVar2 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x28), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar1 = *(long **)(lVar2 + 0x20);
    if (plVar1 == (long *)0x0) {
      plVar1 = (long *)0x0;
    }
    else if (*plVar1 != *(long *)PTR_DAT_0606f168) {
      plVar1 = (long *)0x0;
    }
  }
  else {
    plVar1 = *(long **)(param_1 + 0x28);
  }
                    /* try { // try from 02a099c8 to 02b09a4b has its CatchHandler @ 02a09ba4 */
  return plVar1;
}

