/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.CustomContents.QuitPanelArea$$OnDisable
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_QuitPanelArea__OnDisable (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_QuitPanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.CustomContents.QuitPanelArea$$OnDisable
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_QuitPanelArea__OnDisable
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_QuitPanelArea_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_QuitPanelArea__OnDisable_2a8e120
               (long param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar4;
  long lVar5;
  uint uVar6;
  undefined8 unaff_x30;
  
  if ((*(long *)(param_1 + 0x60) != 0) &&
     (uVar2 = DG_Tweening_TweenExtensions__IsPlaying_2d50e30(*(long *)(param_1 + 0x60),0),
     (uVar2 & 1) != 0)) {
    DG_Tweening_TweenExtensions__Kill_2d4f280(*(undefined8 *)(param_1 + 0x60),0,0);
  }
  if ((*(long *)(param_1 + 0x58) != 0) &&
     (lVar3 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444(*(long *)(param_1 + 0x58),0),
     lVar3 != 0)) {
    Spine_AnimationState__ClearTracks_50a8258(lVar3,0);
    if ((*(long *)(param_1 + 0x58) != 0) &&
       (lVar3 = Spine_Unity_SkeletonGraphic__get_Skeleton_50df45c(*(long *)(param_1 + 0x58),0),
       lVar3 != 0)) {
      Spine_Skeleton__SetBonesToSetupPose_50bac14(lVar3,0);
      lVar4 = *(long *)(lVar3 + 0x20);
      if ((lVar4 != 0) && (*(long *)(lVar3 + 0x28) != 0)) {
        lVar5 = *(long *)(lVar4 + 0x10);
        uVar1 = *(uint *)(lVar4 + 0x18);
        System_Array__Copy_4ed5c64
                  (lVar5,0,*(undefined8 *)(*(long *)(lVar3 + 0x28) + 0x10),0,uVar1,0,in_x6,in_x7,
                   unaff_x30);
        if (0 < (int)uVar1) {
          if (lVar5 == 0) goto LAB_051bae2c;
          uVar6 = 0;
          do {
            if (*(uint *)(lVar5 + 0x18) <= uVar6) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            lVar3 = *(long *)(lVar5 + (long)(int)uVar6 * 8 + 0x20);
            if (lVar3 == 0) goto LAB_051bae2c;
            Spine_Slot__SetToSetupPose_50d5b3c(lVar3,0);
            uVar6 = uVar6 + 1;
          } while (uVar1 != uVar6);
        }
        return;
      }
LAB_051bae2c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

