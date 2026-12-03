/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.RankView$$OnEnable
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__OnEnable (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.RankView$$OnEnable
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__OnEnable
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__OnEnable_2a69528
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 extraout_x1;
  undefined8 uVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  
  if ((bRam000000000646e480 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0607b5b0);
    bRam000000000646e480 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__OnEnable_2aeced4(param_1,0);
  lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__get_Service_2a69480
                    ();
  puVar2 = PTR_DAT_0607b5b0;
  puVar1 = PTR_DAT_0606e0d8;
  if (lVar4 == 0) {
LAB_02b69690:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar9 = (long *)(lVar4 + 0x28);
  lVar4 = *plVar9;
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
  System_Action___ctor_4e298ac(uVar5,param_1,*(undefined8 *)puVar2,0);
  plVar6 = (long *)System_Delegate__Combine_4ef94a4(lVar4,uVar5,0);
  if (plVar6 == (long *)0x0) {
    *plVar9 = 0;
  }
  else {
    lVar4 = *(long *)puVar1;
    if ((*plVar6 != lVar4) || (*plVar9 = (long)plVar6, *plVar6 != lVar4)) goto LAB_02b69660;
  }
  thunk_FUN_028d9024(plVar9,plVar6);
  lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__get_Service_2a69480
                    ();
  if (lVar4 == 0) goto LAB_02b69690;
  plVar9 = (long *)(lVar4 + 0x30);
  lVar4 = *plVar9;
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action___ctor_4e298ac(uVar5,param_1,*(undefined8 *)puVar2,0);
  plVar6 = (long *)System_Delegate__Combine_4ef94a4(lVar4,uVar5,0);
  if (plVar6 == (long *)0x0) {
    *plVar9 = 0;
  }
  else {
    lVar4 = *(long *)puVar1;
    if ((*plVar6 != lVar4) || (*plVar9 = (long)plVar6, *plVar6 != lVar4)) {
LAB_02b69660:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar6);
    }
  }
  thunk_FUN_028d9024(plVar9,plVar6);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e482 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646e482 = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar7 & 1) == 0) {
    return;
  }
  lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__get_TeamCoop_2a693dc
                    (param_1);
  if (lVar4 == 0) {
    return;
  }
  auVar10 = _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54(param_1,0);
  uVar8 = auVar10._8_8_;
  plVar6 = auVar10._0_8_;
  uVar5 = 0;
  if (plVar6 == (long *)0x0) goto LAB_02b697dc;
  uVar3 = (**(code **)(*plVar6 + 0x198))(plVar6,*(undefined8 *)(*plVar6 + 0x1a0));
  uVar8 = extraout_x1;
  if ((uVar3 & 0xfffffffe) == 2) {
    auVar10 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__get_TeamCoop_2a693dc
                        (param_1);
    uVar8 = auVar10._8_8_;
    uVar5 = 0;
    if (auVar10._0_8_ == 0) goto LAB_02b697dc;
    auVar10 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_HasContributed_2a5463c
                        (auVar10._0_8_,0);
    uVar8 = auVar10._8_8_;
    if ((auVar10._0_8_ & 1) != 0) {
      auVar10 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__get_TeamCoop_2a693dc
                          (param_1);
      uVar8 = auVar10._8_8_;
      uVar5 = 0;
      if (auVar10._0_8_ == 0) goto LAB_02b697dc;
      uVar5 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyRank_2a54774
                        (auVar10._0_8_,0);
      lVar4 = *(long *)(param_1 + 0x38);
      if ((int)uVar5 < 1) {
        uVar8 = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
      }
      else {
        uVar5 = System_Int32__ToString_4eb01e8(&stack0xffffffffffffffdc,0);
        uVar8 = uVar5;
      }
      if (lVar4 == 0) goto LAB_02b697dc;
      goto LAB_02b697c4;
    }
  }
  lVar4 = *(long *)(param_1 + 0x38);
  uVar5 = 0;
  if (lVar4 == 0) {
LAB_02b697dc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(uVar5,uVar8);
  }
  uVar8 = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
LAB_02b697c4:
  TMPro_TMP_Text__SetText_5783364(lVar4,uVar8,1,0);
  return;
}

