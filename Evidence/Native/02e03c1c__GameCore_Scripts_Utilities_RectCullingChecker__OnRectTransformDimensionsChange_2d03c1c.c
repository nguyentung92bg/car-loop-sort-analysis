/* IL2CPP: _GameCore.Scripts.Utilities.RectCullingChecker$$OnRectTransformDimensionsChange
void _GameCore_Scripts_Utilities_RectCullingChecker__OnRectTransformDimensionsChange (_GameCore_Scripts_Utilities_RectCullingChecker_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.RectCullingChecker$$OnRectTransformDimensionsChange
   void _GameCore_Scripts_Utilities_RectCullingChecker__OnRectTransformDimensionsChange
   (_GameCore_Scripts_Utilities_RectCullingChecker_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_RectCullingChecker__OnRectTransformDimensionsChange_2d03c1c
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               undefined8 param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = _GameCore_Scripts_Utilities_RectCullingChecker__get_SpriteRenderer_2d039a8();
  lVar3 = _GameCore_Scripts_Utilities_RectCullingChecker__get_RectTransform_2d03a18(param_5);
  if (lVar3 != 0) {
    UnityEngine_RectTransform__get_rect_5872aac(lVar3,0);
    lVar3 = _GameCore_Scripts_Utilities_RectCullingChecker__get_RectTransform_2d03a18(param_5);
    if ((lVar3 != 0) && (UnityEngine_RectTransform__get_rect_5872aac(lVar3,0), lVar2 != 0)) {
      UnityEngine_SpriteRenderer__set_size_5875ccc(param_3 + -5.0,param_4 + -5.0,lVar2,0);
      lVar2 = _GameCore_Scripts_Utilities_RectCullingChecker__get_SpriteRenderer_2d039a8(param_5);
      if (lVar2 != 0) {
        iVar1 = UnityEngine_SpriteRenderer__get_drawMode_5875bbc(lVar2,0);
        if (iVar1 == 1) {
          return;
        }
        lVar2 = _GameCore_Scripts_Utilities_RectCullingChecker__get_RectTransform_2d03a18(param_5);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d551 = '\x01';
        }
        if (lVar2 != 0) {
          lVar3 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localScale_5874388
                    (*(undefined4 *)(lVar3 + 0xc),*(undefined4 *)(lVar3 + 0x10),
                     *(undefined4 *)(lVar3 + 0x14),lVar2,0);
          lVar2 = _GameCore_Scripts_Utilities_RectCullingChecker__get_SpriteRenderer_2d039a8
                            (param_5);
          if (lVar2 != 0) {
            if (pcRam0000000006480ec8 == (code *)0x0) {
              pcRam0000000006480ec8 = (code *)FUN_028c257c(&UNK_0128193d);
            }
                    /* WARNING: Could not recover jumptable at 0x05975c38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam0000000006480ec8)(lVar2,1);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

