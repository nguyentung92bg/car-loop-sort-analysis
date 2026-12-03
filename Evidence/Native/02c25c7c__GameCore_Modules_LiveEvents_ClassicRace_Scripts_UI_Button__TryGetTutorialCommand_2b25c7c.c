/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Button$$TryGetTutorialCommand
bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__TryGetTutorialCommand (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button_o* __this, _GameCore_Scripts_Commands_Commands_TutorialCommand_o** command, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Button$$TryGetTutorialCommand
   bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__TryGetTutorialCommand
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button_o* __this,
   _GameCore_Scripts_Commands_Commands_TutorialCommand_o** command, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__TryGetTutorialCommand_2b25c7c
               (long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  uint auStack_58 [2];
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646eaaa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_0607b9e0);
    FUN_028c25b8(PTR_DAT_0607e4b8);
    bRam000000000646eaaa = 1;
  }
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar5 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar5 != 0)) &&
     (lVar5 = *(long *)(lVar5 + 0x38), lVar5 != 0)) {
                    /* try { // try from 02c25cfc to 02d25d0b has its CatchHandler @ 02c25d0c */
    _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryGetLiveEventTutorial_2c8ea80
              (auStack_58,lVar5,*(undefined4 *)(param_1 + 0x20),0);
    uVar2 = auStack_58[0];
                    /* catch() { ... } // from try @ 02c25be8 with catch @ 02c25d0c
                       catch() { ... } // from try @ 02c25cfc with catch @ 02c25d0c */
    if ((auStack_58[0] & 1) == 0) {
                    /* try { // try from 02c25d10 to 02d25d13 has its CatchHandler @ 02c25d1c */
                    /* try { // try from 02c25d14 to 02d25d1f has its CatchHandler @ 02c24500 */
      uVar4 = 0;
      *param_2 = 0;
                    /* catch() { ... } // from try @ 02c257b0 with catch @ 02c25d1c
                       catch() { ... } // from try @ 02c258d0 with catch @ 02c25d1c
                       catch() { ... } // from try @ 02c25b4c with catch @ 02c25d1c
                       catch() { ... } // from try @ 02c25d10 with catch @ 02c25d1c */
    }
    else {
                    /* try { // try from 02c25d2c to 02d25ddb has its CatchHandler @ 02c25d2c
                       catch() { ... } // from try @ 02c25d2c with catch @ 02c25d2c
                       catch() { ... } // from try @ 02c2613c with catch @ 02c25d2c
                       catch() { ... } // from try @ 02c262a4 with catch @ 02c25d2c
                       catch() { ... } // from try @ 02c26364 with catch @ 02c25d2c
                       catch() { ... } // from try @ 02c263a8 with catch @ 02c25d2c
                       catch() { ... } // from try @ 02c263d8 with catch @ 02c25d2c
                       catch() { ... } // from try @ 02c264f0 with catch @ 02c25d2c */
      auStack_58[0] = 1;
      uVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0607e4b8,auStack_58);
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b9e0);
      _GameCore_Scripts_Commands_Commands_TutorialCommand___ctor_29880ec
                (uVar4,uStack_50,uVar3,uStack_48,1,0);
      *param_2 = uVar4;
    }
    thunk_FUN_028d9024(param_2,uVar4);
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

