/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$OnButtonClick
void _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__OnButtonClick (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$OnButtonClick
   void _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__OnButtonClick
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__OnButtonClick_2aed7e8
               (long *param_1)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  long lVar4;
  
  uVar1 = (**(code **)(*param_1 + 0x348))(param_1,*(undefined8 *)(*param_1 + 0x350));
  if ((uVar1 & 1) != 0) {
    return;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_LiveEvent_2aed158
                             (param_1);
  if (plVar2 != (long *)0x0) {
    uVar1 = (**(code **)(*plVar2 + 0x368))(plVar2,*(undefined8 *)(*plVar2 + 0x370));
    lVar4 = *param_1;
    if ((uVar1 & 1) == 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(lVar4 + 0x378);
      uVar3 = *(undefined8 *)(lVar4 + 0x380);
    }
    else {
      UNRECOVERED_JUMPTABLE = *(code **)(lVar4 + 0x368);
      uVar3 = *(undefined8 *)(lVar4 + 0x370);
    }
                    /* WARNING: Could not recover jumptable at 0x02bed84c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

