/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$TryToActivateEventWithTutorial
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryToActivateEventWithTutorial (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, int32_t eventType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$TryToActivateEventWithTutorial
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryToActivateEventWithTutorial
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, int32_t eventType, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryToActivateEventWithTutorial_2ae77f8
               (undefined8 param_1)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_2ae7890();
  uVar3 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetActivationInfoForEvent_2ae7254
                    (param_1,plVar2,&uStack_40);
  if ((uVar3 & 1) == 0) {
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar1 = (**(code **)(*plVar2 + 0x198))(plVar2,*(undefined8 *)(*plVar2 + 0x1a0));
    if (iVar1 != 1) {
      return;
    }
    (**(code **)(*plVar2 + 0x428))(plVar2,*(undefined8 *)(*plVar2 + 0x430));
  }
  else {
    uStack_58 = uStack_38;
    uStack_60 = uStack_40;
    uStack_48 = uStack_28;
    uStack_50 = uStack_30;
    _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ActivateEvent_2ae7600
              (uVar3,plVar2,&uStack_60);
  }
  _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4(param_1);
  return;
}

