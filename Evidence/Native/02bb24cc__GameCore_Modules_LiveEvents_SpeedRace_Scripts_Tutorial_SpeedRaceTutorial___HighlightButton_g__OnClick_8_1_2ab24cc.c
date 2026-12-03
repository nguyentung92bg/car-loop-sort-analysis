/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$<HighlightButton>g__OnClick|8_1
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___HighlightButton_g__OnClick_8_1 (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$<HighlightButton>g__OnClick|8_1
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___HighlightButton_g__OnClick_8_1
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___HighlightButton_g__OnClick_8_1_2ab24cc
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
  
  puVar2 = PTR_DAT_0607c720;
  if ((bRam000000000646e6c3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bfb8);
    FUN_028c25b8(PTR_DAT_060763d8);
    FUN_028c25b8(PTR_DAT_0607c768);
    FUN_028c25b8(PTR_DAT_0607c720);
    FUN_028c25b8(PTR_DAT_0607c770);
                    /* try { // try from 02bb252c to 02cb253b has its CatchHandler @ 02bb253c */
    FUN_028c25b8(PTR_DAT_0607c778);
                    /* catch() { ... } // from try @ 02bb2448 with catch @ 02bb253c
                       catch() { ... } // from try @ 02bb252c with catch @ 02bb253c */
                    /* try { // try from 02bb2540 to 02cb2543 has its CatchHandler @ 02bb254c */
    FUN_028c25b8(PTR_DAT_06076c98);
                    /* try { // try from 02bb2544 to 02cb254f has its CatchHandler @ 02bb2130 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bb2540 with catch @ 02bb254c
                        */
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e6c3 = 1;
  }
                    /* try { // try from 02bb255c to 02cb2667 has its CatchHandler @ 02bb255c
                       catch() { ... } // from try @ 02bb255c with catch @ 02bb255c
                       catch() { ... } // from try @ 02bb2ba8 with catch @ 02bb255c
                       catch() { ... } // from try @ 02bb2cd8 with catch @ 02bb255c
                       catch() { ... } // from try @ 02bb2db4 with catch @ 02bb255c
                       catch() { ... } // from try @ 02bb2e98 with catch @ 02bb255c */
  lVar4 = _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorial_object__Int32Enum__object___get_LiveEvent_371a628
                    (param_1,*(undefined8 *)puVar2);
  if ((lVar4 != 0) && (plVar5 = *(long **)(lVar4 + 0x28), plVar5 != (long *)0x0)) {
    lVar4 = (**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
    puVar3 = PTR_DAT_0607c778;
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
          puVar3 = PTR_DAT_0607c770;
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
                    /* try { // try from 02bb2668 to 02cb268f has its CatchHandler @ 02bb2d84 */
                  uVar6 = UnityEngine_Component__get_gameObject_58657f8(lVar4,0);
                  lVar4 = *param_1;
                  uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                  if (uVar8 != 0) {
                    piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                    do {
                    /* try { // try from 02bb2694 to 02cb269b has its CatchHandler @ 02bb2d4c */
                      if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                        puVar7 = (undefined8 *)(lVar4 + (long)(*piVar9 + 0x12) * 0x10 + 0x138);
                        goto LAB_02bb26cc;
                      }
                      uVar8 = uVar8 - 1;
                      piVar9 = piVar9 + 4;
                    } while (uVar8 != 0);
                  }
                    /* try { // try from 02bb26b0 to 02cb26b3 has its CatchHandler @ 02bb2d44 */
                  puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x12);
LAB_02bb26cc:
                  (*(code *)*puVar7)(param_1,uVar6,puVar7[1]);
                  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  lVar4 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_UIController_29aae30
                                    (0);
                  if (lVar4 != 0) {
                    /* try { // try from 02bb26f8 to 02cb26fb has its CatchHandler @ 02bb2d84 */
                    /* try { // try from 02bb26fc to 02cb26ff has its CatchHandler @ 02bb2d3c */
                    _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__SetTutorialArrowState_29ac96c
                              (lVar4,0,0);
                    lVar4 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_UIController_29aae30
                                      (0);
                    puVar2 = PTR_DAT_0607c768;
                    if (lVar4 != 0) {
                      _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__SetTutorialMaskState_29ad278
                                (_UNK_012b5a4c,lVar4,0,1,0,0);
                    /* try { // try from 02bb273c to 02cb274b has its CatchHandler @ 02bb2d34 */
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
                    /* try { // try from 02bb274c to 02cb274f has its CatchHandler @ 02bb2d30 */
  FUN_028c284c();
}

