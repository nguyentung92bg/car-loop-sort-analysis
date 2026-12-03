/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Tutorial.CollectAndWinTutorial$$<HighlightButton>g__OnClick|6_1
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Tutorial_CollectAndWinTutorial___HighlightButton_g__OnClick_6_1 (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Tutorial_CollectAndWinTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Tutorial.CollectAndWinTutorial$$<HighlightButton>g__OnClick|6_1
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Tutorial_CollectAndWinTutorial___HighlightButton_g__OnClick_6_1
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Tutorial_CollectAndWinTutorial_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Tutorial_CollectAndWinTutorial___HighlightButton_g__OnClick_6_1_2b0fd90
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int *piVar9;
  
  puVar2 = PTR_DAT_0607df18;
  if ((bRam000000000646e9c7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df20);
    FUN_028c25b8(PTR_DAT_0607df28);
    FUN_028c25b8(PTR_DAT_0607de90);
    FUN_028c25b8(PTR_DAT_060763d8);
    FUN_028c25b8(PTR_DAT_0607df30);
    FUN_028c25b8(PTR_DAT_0607df18);
    FUN_028c25b8(PTR_DAT_06076c98);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e9c7 = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorial_object__Int32Enum__object___get_LiveEvent_371a628
                    (param_1,*(undefined8 *)puVar2);
  if ((lVar4 != 0) && (plVar5 = *(long **)(lVar4 + 0x28), plVar5 != (long *)0x0)) {
    lVar4 = (**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
    puVar3 = PTR_DAT_0607df28;
    puVar1 = PTR_DAT_060713b0;
    if ((lVar4 != 0) && (*(long *)(lVar4 + 0x30) != 0)) {
      lVar4 = *(long *)(*(long *)(lVar4 + 0x30) + 0x100);
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,param_1,*(undefined8 *)puVar3,0);
      if (lVar4 != 0) {
        UnityEngine_Events_UnityEvent__RemoveListener_587b858(lVar4,uVar6,0);
        lVar4 = _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorial_object__Int32Enum__object___get_LiveEvent_371a628
                          (param_1,*(undefined8 *)puVar2);
        if ((lVar4 != 0) && (plVar5 = *(long **)(lVar4 + 0x28), plVar5 != (long *)0x0)) {
          lVar4 = (**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
          puVar3 = PTR_DAT_0607df20;
          if ((lVar4 != 0) && (*(long *)(lVar4 + 0x30) != 0)) {
            lVar4 = *(long *)(*(long *)(lVar4 + 0x30) + 0x100);
            uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,param_1,*(undefined8 *)puVar3,0);
            if (lVar4 != 0) {
              UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar4,uVar6,0);
              lVar4 = _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorial_object__Int32Enum__object___get_LiveEvent_371a628
                                (param_1,*(undefined8 *)puVar2);
              if ((lVar4 != 0) && (plVar5 = *(long **)(lVar4 + 0x28), plVar5 != (long *)0x0)) {
                lVar4 = (**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
                puVar1 = PTR_DAT_06076c98;
                puVar2 = PTR_DAT_060763d8;
                if (lVar4 != 0) {
                  uVar6 = UnityEngine_Component__get_gameObject_58657f8(lVar4,0);
                  lVar4 = *param_1;
                  uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                  if (uVar8 != 0) {
                    piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                        puVar7 = (undefined8 *)(lVar4 + (long)(*piVar9 + 0x12) * 0x10 + 0x138);
                        goto LAB_02c0ff90;
                      }
                      uVar8 = uVar8 - 1;
                      piVar9 = piVar9 + 4;
                    } while (uVar8 != 0);
                  }
                  puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x12);
LAB_02c0ff90:
                  (*(code *)*puVar7)(param_1,uVar6,puVar7[1]);
                  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  lVar4 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_UIController_29aae30
                                    (0);
                  if (lVar4 != 0) {
                    _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__SetTutorialArrowState_29ac96c
                              (lVar4,0,0);
                    lVar4 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_UIController_29aae30
                                      (0);
                    puVar2 = PTR_DAT_0607df30;
                    if (lVar4 != 0) {
                      _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__SetTutorialMaskState_29ad278
                                (_UNK_012b5a4c,lVar4,0,1,0,0);
                      if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0381ac8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined8 *)(*param_1 + 0x1b0));
                        return;
                      }
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c(0,*(undefined8 *)puVar2);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

