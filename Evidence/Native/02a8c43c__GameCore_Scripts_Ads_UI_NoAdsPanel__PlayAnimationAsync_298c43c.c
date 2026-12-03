/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsPanel$$PlayAnimationAsync
void _GameCore_Scripts_Ads_UI_NoAdsPanel__PlayAnimationAsync (_GameCore_Scripts_Ads_UI_NoAdsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsPanel$$PlayAnimationAsync
   void _GameCore_Scripts_Ads_UI_NoAdsPanel__PlayAnimationAsync
   (_GameCore_Scripts_Ads_UI_NoAdsPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_UI_NoAdsPanel__PlayAnimationAsync_298c43c(long param_1)

{
  long lVar1;
  
  if (((*(long *)(param_1 + 0x60) != 0) &&
      (lVar1 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444(*(long *)(param_1 + 0x60),0),
      lVar1 != 0)) &&
     (lVar1 = Spine_AnimationState__SetAnimation_50a84bc
                        (lVar1,0,*(undefined8 *)(param_1 + 0x78),0,0), lVar1 != 0)) {
    *(undefined4 *)(lVar1 + 0xb0) = 0;
    if (((*(long *)(param_1 + 0x60) != 0) &&
        (lVar1 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444
                           (*(long *)(param_1 + 0x60),0), lVar1 != 0)) &&
       (lVar1 = Spine_AnimationState__AddAnimation_50a8838
                          (0,lVar1,0,*(undefined8 *)(param_1 + 0x80),1,0), lVar1 != 0)) {
      *(undefined4 *)(lVar1 + 0xb0) = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

