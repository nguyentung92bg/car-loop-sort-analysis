/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.CustomContents.QuitPanelArea$$OnEnable
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_QuitPanelArea__OnEnable (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_QuitPanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.CustomContents.QuitPanelArea$$OnEnable
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_QuitPanelArea__OnEnable
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_QuitPanelArea_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_QuitPanelArea__OnEnable_2a8dcd8
               (long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  
  if ((bRam000000000646e592 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bec0);
    bRam000000000646e592 = 1;
  }
  _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_QuitPanelArea__SetScoreTexts_2a8dd8c
            (param_1);
  _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_QuitPanelArea__PlayProgressBarAnimation_2a8dfa4
            (param_1);
  if ((((*(long *)(param_1 + 0x58) != 0) &&
       (lVar1 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444(*(long *)(param_1 + 0x58),0)
       , lVar1 != 0)) && (*(long *)(lVar1 + 0x10) != 0)) &&
     (lVar1 = *(long *)(*(long *)(lVar1 + 0x10) + 0x10), lVar1 != 0)) {
    lVar1 = Spine_SkeletonData__FindAnimation_50c5b38(lVar1,*(undefined8 *)PTR_DAT_0607bec0,0);
    if ((*(long *)(param_1 + 0x58) != 0) &&
       (lVar2 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444(*(long *)(param_1 + 0x58),0)
       , lVar2 != 0)) {
      if (lVar1 == 0) {
        thunk_FUN_0284d920(PTR_DAT_060852a8);
        uVar5 = thunk_FUN_0287a350();
        uVar6 = thunk_FUN_0284d920(PTR_DAT_060860d8);
        uVar7 = thunk_FUN_0284d920(PTR_DAT_060b6770);
        System_ArgumentNullException___ctor_4e2b5dc(uVar5,uVar6,uVar7,0);
        uVar6 = thunk_FUN_0284d920(PTR_DAT_060b6790);
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar5,uVar6);
      }
      fVar8 = 0.0;
      lVar3 = Spine_AnimationState__ExpandToIndex_50a842c();
      if (lVar3 == 0) {
        lVar1 = Spine_AnimationState__NewTrackEntry_50a8724(lVar2,0,lVar1,1,0);
        Spine_AnimationState__SetCurrent_50a6618(lVar2,0,lVar1,1);
        if ((*(long *)(lVar2 + 0x58) == 0) ||
           (Spine_EventQueue__Drain_50aad50(*(long *)(lVar2 + 0x58),0), lVar1 == 0))
        goto LAB_051a8a0c;
      }
      else {
        do {
          lVar4 = lVar3;
          lVar3 = *(long *)(lVar4 + 0x20);
        } while (*(long *)(lVar4 + 0x20) != 0);
        lVar1 = Spine_AnimationState__NewTrackEntry_50a8724(lVar2,0,lVar1,1,lVar4);
        *(long *)(lVar4 + 0x20) = lVar1;
        thunk_FUN_028d9024((long *)(lVar4 + 0x20),lVar1);
        if (lVar1 == 0) {
LAB_051a8a0c:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        *(long *)(lVar1 + 0x18) = lVar4;
        thunk_FUN_028d9024((long *)(lVar1 + 0x18),lVar4);
        fVar8 = (float)Spine_TrackEntry__get_TrackComplete_50a8a6c(lVar4);
        fVar8 = (fVar8 - *(float *)(lVar1 + 0xb0)) + 0.0;
      }
      *(float *)(lVar1 + 0x90) = fVar8;
      return lVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

