/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$TryGetTutorialCommand
bool _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__TryGetTutorialCommand (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this, _GameCore_Scripts_Commands_Commands_TutorialCommand_o** command, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$TryGetTutorialCommand
   bool _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__TryGetTutorialCommand
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this,
   _GameCore_Scripts_Commands_Commands_TutorialCommand_o** command, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__TryGetTutorialCommand_2aed924
               (long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e8a6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_0607b9e0);
    bRam000000000646e8a6 = 1;
  }
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar3 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar3 != 0)) &&
     (lVar3 = *(long *)(lVar3 + 0x38), lVar3 != 0)) {
    _Project_Scripts_Flows_PreDefinedFlows_MenuFlow_MenuFlowController__TryGetLiveEventTutorial_2c8ea80
              (&uStack_48,lVar3,*(undefined4 *)(param_1 + 0x20),0);
    if ((uStack_48 & 1) == 0) {
      uVar2 = 0;
      *param_2 = 0;
    }
    else {
      uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b9e0);
      _GameCore_Scripts_Commands_Commands_TutorialCommand___ctor_2988244
                (uVar2,uStack_40,uStack_38,1,0);
      *param_2 = uVar2;
    }
    thunk_FUN_028d9024(param_2,uVar2);
    return (uint)uStack_48 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

