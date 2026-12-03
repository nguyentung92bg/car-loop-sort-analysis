/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.RankView$$InitializeUI
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__InitializeUI (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.RankView$$InitializeUI
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__InitializeUI
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__InitializeUI_2a69944
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  int iStack_24;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e482 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646e482 = 1;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__get_TeamCoop_2a693dc
                    (param_1);
  if (lVar4 == 0) {
    return;
  }
  auVar8 = _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54(param_1,0);
  uVar6 = auVar8._8_8_;
  plVar5 = auVar8._0_8_;
  uVar7 = 0;
  if (plVar5 == (long *)0x0) goto LAB_02b697dc;
  uVar2 = (**(code **)(*plVar5 + 0x198))(plVar5,*(undefined8 *)(*plVar5 + 0x1a0));
  uVar6 = extraout_x1;
  if ((uVar2 & 0xfffffffe) == 2) {
    auVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__get_TeamCoop_2a693dc
                       (param_1);
    uVar6 = auVar8._8_8_;
    uVar7 = 0;
    if (auVar8._0_8_ == 0) goto LAB_02b697dc;
    auVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_HasContributed_2a5463c
                       (auVar8._0_8_,0);
    uVar6 = auVar8._8_8_;
    if ((auVar8._0_8_ & 1) != 0) {
      auVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__get_TeamCoop_2a693dc
                         (param_1);
      uVar6 = auVar8._8_8_;
      uVar7 = 0;
      if (auVar8._0_8_ == 0) goto LAB_02b697dc;
      uVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyRank_2a54774
                        (auVar8._0_8_,0);
      iStack_24 = (int)uVar7;
      lVar4 = *(long *)(param_1 + 0x38);
      if (iStack_24 < 1) {
        uVar6 = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
      }
      else {
        uVar7 = System_Int32__ToString_4eb01e8(&iStack_24,0);
        uVar6 = uVar7;
      }
      if (lVar4 == 0) goto LAB_02b697dc;
      goto LAB_02b697c4;
    }
  }
  lVar4 = *(long *)(param_1 + 0x38);
  uVar7 = 0;
  if (lVar4 == 0) {
LAB_02b697dc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(uVar7,uVar6);
  }
  uVar6 = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
LAB_02b697c4:
  TMPro_TMP_Text__SetText_5783364(lVar4,uVar6,1,0);
  return;
}

