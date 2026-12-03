/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.SkeletonGraphicCanvasGroupAlpha$$Ensure
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__Ensure (Spine_Unity_SkeletonGraphic_o* skeletonGraphic, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.SkeletonGraphicCanvasGroupAlpha$$Ensure
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__Ensure
   (Spine_Unity_SkeletonGraphic_o* skeletonGraphic, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__Ensure_2bbf584
               (long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 uStack_18;
  
  if ((bRam000000000646f05d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081ad0);
    FUN_028c25b8(PTR_DAT_06081ad8);
    bRam000000000646f05d = 1;
  }
  uStack_18 = 0;
  if (param_1 != 0) {
    uVar1 = UnityEngine_Component__TryGetComponent_object__3104eac
                      (param_1,&uStack_18,*(undefined8 *)PTR_DAT_06081ad0);
    if ((uVar1 & 1) == 0) {
      lVar2 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
      if (lVar2 == 0) goto LAB_02cbf60c;
      UnityEngine_GameObject__AddComponent_object__3155484(lVar2,*(undefined8 *)PTR_DAT_06081ad8);
    }
    return;
  }
LAB_02cbf60c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

