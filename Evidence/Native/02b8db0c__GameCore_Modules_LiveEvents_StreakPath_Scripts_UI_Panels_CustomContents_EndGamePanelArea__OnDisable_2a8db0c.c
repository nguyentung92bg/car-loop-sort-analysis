/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.CustomContents.EndGamePanelArea$$OnDisable
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea__OnDisable (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.CustomContents.EndGamePanelArea$$OnDisable
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea__OnDisable
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea__OnDisable_2a8db0c
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar10;
  undefined8 unaff_x19;
  long lVar11;
  undefined8 unaff_x20;
  undefined8 uVar12;
  uint uVar13;
  undefined8 unaff_x21;
  undefined8 unaff_x30;
  
  puVar3 = PTR_DAT_06070fe0;
  if ((bRam000000000646e58e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0607beb8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646e58e = 1;
  }
  puVar4 = PTR_DAT_0607beb8;
  puVar2 = PTR_DAT_0606e0d8;
  lVar5 = *(long *)puVar3;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar3;
  }
  uVar12 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x88);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action___ctor_4e298ac(uVar6,param_1,*(undefined8 *)puVar4,0);
  plVar7 = (long *)System_Delegate__Remove_4ef969c(uVar12,uVar6,0);
  if (plVar7 == (long *)0x0) {
    plVar8 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x88);
    *plVar8 = 0;
  }
  else {
    lVar5 = *(long *)puVar2;
    if (*plVar7 != lVar5) {
LAB_02b8dbe4:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar7);
    }
    plVar8 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x88);
    *plVar8 = (long)plVar7;
    if (*plVar7 != lVar5) goto LAB_02b8dbe4;
  }
  thunk_FUN_028d9024(plVar8,plVar7);
  if ((*(long *)(param_1 + 0x60) != 0) &&
     (uVar9 = DG_Tweening_TweenExtensions__IsPlaying_2d50e30(*(long *)(param_1 + 0x60),0),
     (uVar9 & 1) != 0)) {
    DG_Tweening_TweenExtensions__Kill_2d4f280(*(undefined8 *)(param_1 + 0x60),0,0);
  }
  if ((*(long *)(param_1 + 0x58) != 0) &&
     (lVar5 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444(*(long *)(param_1 + 0x58),0),
     lVar5 != 0)) {
    Spine_AnimationState__ClearTracks_50a8258(lVar5,0);
    if ((*(long *)(param_1 + 0x58) != 0) &&
       (lVar5 = Spine_Unity_SkeletonGraphic__get_Skeleton_50df45c(*(long *)(param_1 + 0x58),0),
       lVar5 != 0)) {
      Spine_Skeleton__SetBonesToSetupPose_50bac14(lVar5,0);
      lVar10 = *(long *)(lVar5 + 0x20);
      if ((lVar10 != 0) && (*(long *)(lVar5 + 0x28) != 0)) {
        lVar11 = *(long *)(lVar10 + 0x10);
        uVar1 = *(uint *)(lVar10 + 0x18);
        System_Array__Copy_4ed5c64
                  (lVar11,0,*(undefined8 *)(*(long *)(lVar5 + 0x28) + 0x10),0,uVar1,0,in_x6,in_x7,
                   unaff_x30,unaff_x21,unaff_x20,unaff_x19);
        if (0 < (int)uVar1) {
          if (lVar11 == 0) goto LAB_051bae2c;
          uVar13 = 0;
          do {
            if (*(uint *)(lVar11 + 0x18) <= uVar13) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            lVar5 = *(long *)(lVar11 + (long)(int)uVar13 * 8 + 0x20);
            if (lVar5 == 0) goto LAB_051bae2c;
            Spine_Slot__SetToSetupPose_50d5b3c(lVar5,0);
            uVar13 = uVar13 + 1;
          } while (uVar1 != uVar13);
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

