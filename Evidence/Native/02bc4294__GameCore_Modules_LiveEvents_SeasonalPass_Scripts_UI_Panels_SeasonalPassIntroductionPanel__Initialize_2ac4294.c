/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassIntroductionPanel$$Initialize
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassIntroductionPanel__Initialize (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassIntroductionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassIntroductionPanel$$Initialize
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassIntroductionPanel__Initialize
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassIntroductionPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassIntroductionPanel__Initialize_2ac4294
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 uStack_34;
  
                    /* try { // try from 02bc42a0 to 02cc4433 has its CatchHandler @ 02bc42a0
                       catch() { ... } // from try @ 02bc42a0 with catch @ 02bc42a0
                       catch() { ... } // from try @ 02bc44b8 with catch @ 02bc42a0
                       catch() { ... } // from try @ 02bc4594 with catch @ 02bc42a0
                       catch() { ... } // from try @ 02bc45c0 with catch @ 02bc42a0
                       catch() { ... } // from try @ 02bc45f4 with catch @ 02bc42a0
                       catch() { ... } // from try @ 02bc4694 with catch @ 02bc42a0
                       catch() { ... } // from try @ 02bc46b0 with catch @ 02bc42a0
                       catch() { ... } // from try @ 02bc46f0 with catch @ 02bc42a0 */
  if ((bRam000000000646e760 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607cbb8);
    FUN_028c25b8(PTR_DAT_0607cbc0);
    FUN_028c25b8(PTR_DAT_060713b0);
    FUN_028c25b8(PTR_DAT_0607cbc8);
    FUN_028c25b8(PTR_DAT_0607cbd0);
    FUN_028c25b8(PTR_DAT_0607cbd8);
    FUN_028c25b8(PTR_DAT_0607cbe0);
    bRam000000000646e760 = 1;
  }
  _GameCore_Scripts_UI_Panel_Panel__Initialize_2d23a9c(param_1,0);
  puVar2 = PTR_DAT_0607cbb8;
  puVar1 = PTR_DAT_060713b0;
  if (*(long *)(param_1 + 0x30) != 0) {
    lVar8 = *(long *)(*(long *)(param_1 + 0x30) + 0x100);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar2,0);
    if (lVar8 != 0) {
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar8,uVar4,0);
      puVar2 = PTR_DAT_0607cbc0;
      if (*(long *)(param_1 + 0x38) != 0) {
        lVar8 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
        uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar2,0);
        puVar3 = PTR_DAT_0607cbd8;
        puVar2 = PTR_DAT_0607cbd0;
        puVar1 = PTR_DAT_060711c8;
        if (lVar8 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar8,uVar4,0);
          uVar4 = *(undefined8 *)(param_1 + 0x50);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                            (*(undefined8 *)puVar3,*(undefined8 *)puVar2,0);
          plVar5 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassIntroductionPanel__get_LiveEvent_2ac4204
                                     (param_1);
          if (plVar5 != (long *)0x0) {
            lVar6 = (**(code **)(*plVar5 + 0x388))(plVar5,*(undefined8 *)(*plVar5 + 0x390));
            if (lVar6 != 0) {
              uStack_34 = *(undefined4 *)(lVar6 + 0x3c);
              uVar7 = System_Int32__ToString_4eb01e8(&uStack_34,0);
              if (lVar8 != 0) {
                    /* try { // try from 02bc4434 to 02cc443b has its CatchHandler @ 02bc4694 */
                    /* try { // try from 02bc4444 to 02cc444f has its CatchHandler @ 02bc45d4 */
                lVar8 = System_String__Replace_4d39a40
                                  (lVar8,*(undefined8 *)PTR_DAT_0607cbe0,uVar7,0);
                lVar6 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassIntroductionPanel__get_LiveEvent_2ac4204
                                  (param_1);
                if ((lVar6 != 0) &&
                   (uVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_LocalizedName_2ab761c
                                      (lVar6,0), lVar8 != 0)) {
                  uVar7 = System_String__Replace_4d39a40
                                    (lVar8,*(undefined8 *)PTR_DAT_0607cbc8,uVar7,0);
                    /* try { // try from 02bc4494 to 02cc44b7 has its CatchHandler @ 02bc45c4 */
                  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                            (uVar4,uVar7,0,0);
                  uVar4 = *(undefined8 *)(param_1 + 0x58);
                  lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassIntroductionPanel__get_LiveEvent_2ac4204
                                    (param_1);
                  if (lVar8 != 0) {
                    uVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_LocalizedName_2ab761c
                                      (lVar8,0);
                    /* try { // try from 02bc44b8 to 02cc450f has its CatchHandler @ 02bc42a0 */
                    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                              (uVar4,uVar7,0,0);
                    return;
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

