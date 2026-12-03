/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$TryToActivateEventTutorial
bool _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__TryToActivateEventTutorial (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$TryToActivateEventTutorial
   bool _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__TryToActivateEventTutorial
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__TryToActivateEventTutorial_2aed854
          (long *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uStack_18;
  
  if ((bRam000000000646e8a5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    bRam000000000646e8a5 = 1;
  }
  uStack_18 = 0;
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_LiveEvent_2aed158
                             (param_1);
  if (plVar2 != (long *)0x0) {
    uVar3 = (**(code **)(*plVar2 + 0x348))(plVar2,*(undefined8 *)(*plVar2 + 0x350));
    if (((uVar3 & 1) == 0) &&
       (uVar3 = (**(code **)(*param_1 + 0x358))
                          (param_1,&uStack_18,*(undefined8 *)(*param_1 + 0x360)), (uVar3 & 1) != 0))
    {
      (**(code **)(*param_1 + 0x388))(param_1,*(undefined8 *)(*param_1 + 0x390));
      uVar1 = uStack_18;
      if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar1,1,1,0);
      return 1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

