/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Tutorial.ClassicRaceTutorial$$<HighlightButton>g__OnClick|6_1
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial___HighlightButton_g__OnClick_6_1 (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Tutorial.ClassicRaceTutorial$$<HighlightButton>g__OnClick|6_1
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial___HighlightButton_g__OnClick_6_1
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Tutorial_ClassicRaceTutorial___HighlightButton_g__OnClick_6_1_2b2ca38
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
  
  puVar2 = PTR_DAT_0607e690;
  if ((bRam000000000646eae3 & 1) == 0) {
                    /* try { // try from 02c2ca60 to 02d2ca87 has its CatchHandler @ 02c2cab8 */
    FUN_028c25b8(PTR_DAT_0607e698);
    FUN_028c25b8(PTR_DAT_0607e6a0);
    FUN_028c25b8(PTR_DAT_0607e6a8);
                    /* try { // try from 02c2ca88 to 02d2cadb has its CatchHandler @ 02c2c95c */
    FUN_028c25b8(PTR_DAT_060763d8);
    FUN_028c25b8(PTR_DAT_0607e6b0);
    FUN_028c25b8(PTR_DAT_0607e690);
    FUN_028c25b8(PTR_DAT_06076c98);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2ca60 with catch @ 02c2cab8
                        */
    FUN_028c25b8(PTR_DAT_060713b0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2ca24 with catch @ 02c2cabc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c2ca10 with catch @ 02c2cac0
                        */
    bRam000000000646eae3 = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorial_object__Int32Enum__object___get_LiveEvent_371a628
                    (param_1,*(undefined8 *)puVar2);
  if ((lVar4 != 0) && (plVar5 = *(long **)(lVar4 + 0x28), plVar5 != (long *)0x0)) {
                    /* try { // try from 02c2cadc to 02d2cadf has its CatchHandler @ 02c2cb00 */
                    /* try { // try from 02c2cae0 to 02d2cb07 has its CatchHandler @ 02c2c95c */
    lVar4 = (**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
    puVar3 = PTR_DAT_0607e6a0;
    puVar1 = PTR_DAT_060713b0;
    if ((lVar4 != 0) && (*(long *)(lVar4 + 0x30) != 0)) {
                    /* catch() { ... } // from try @ 02c2cadc with catch @ 02c2cb00 */
      lVar4 = *(long *)(*(long *)(lVar4 + 0x30) + 0x100);
                    /* try { // try from 02c2cb08 to 02d2cb0f has its CatchHandler @ 02c2cb24 */
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                    /* try { // try from 02c2cb10 to 02d2cb1b has its CatchHandler @ 02c2c95c */
                    /* try { // try from 02c2cb1c to 02d2cb23 has its CatchHandler @ 02c2cb24 */
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,param_1,*(undefined8 *)puVar3,0);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c2cb08 with catch @ 02c2cb24
                       catch(type#2 @ 00000000) { ... } // from try @ 02c2cb1c with catch @ 02c2cb24
                        */
      if (lVar4 != 0) {
                    /* try { // try from 02c2cb28 to 02d2cc67 has its CatchHandler @ 02c2cb28
                       catch() { ... } // from try @ 02c2cb28 with catch @ 02c2cb28
                       catch() { ... } // from try @ 02c2cccc with catch @ 02c2cb28
                       catch() { ... } // from try @ 02c2cd24 with catch @ 02c2cb28
                       catch() { ... } // from try @ 02c2cd60 with catch @ 02c2cb28
                       catch() { ... } // from try @ 02c2cd6c with catch @ 02c2cb28
                       catch() { ... } // from try @ 02c2cda4 with catch @ 02c2cb28
                       catch() { ... } // from try @ 02c2cdf0 with catch @ 02c2cb28
                       catch() { ... } // from try @ 02c2ce1c with catch @ 02c2cb28
                       catch() { ... } // from try @ 02c2ce4c with catch @ 02c2cb28 */
        UnityEngine_Events_UnityEvent__RemoveListener_587b858(lVar4,uVar6,0);
        lVar4 = _GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorial_object__Int32Enum__object___get_LiveEvent_371a628
                          (param_1,*(undefined8 *)puVar2);
        if ((lVar4 != 0) && (plVar5 = *(long **)(lVar4 + 0x28), plVar5 != (long *)0x0)) {
          lVar4 = (**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
          puVar3 = PTR_DAT_0607e698;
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
                        goto LAB_02c2cc38;
                      }
                      uVar8 = uVar8 - 1;
                      piVar9 = piVar9 + 4;
                    } while (uVar8 != 0);
                  }
                  puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x12);
LAB_02c2cc38:
                  (*(code *)*puVar7)(param_1,uVar6,puVar7[1]);
                  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  lVar4 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_UIController_29aae30
                                    (0);
                  if (lVar4 != 0) {
                    /* try { // try from 02c2cc68 to 02d2cc6f has its CatchHandler @ 02c2cdfc */
                    _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__SetTutorialArrowState_29ac96c
                              (lVar4,0,0);
                    lVar4 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__get_UIController_29aae30
                                      (0);
                    puVar2 = PTR_DAT_0607e6b0;
                    if (lVar4 != 0) {
                    /* try { // try from 02c2cc7c to 02d2cc87 has its CatchHandler @ 02c2cdf8 */
                    /* try { // try from 02c2cc90 to 02d2cc97 has its CatchHandler @ 02c2cdf0 */
                      _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__SetTutorialMaskState_29ad278
                                (_UNK_012b5a4c,lVar4,0,1,0,0);
                    /* try { // try from 02c2cca8 to 02d2ccb7 has its CatchHandler @ 02c2cd70 */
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

