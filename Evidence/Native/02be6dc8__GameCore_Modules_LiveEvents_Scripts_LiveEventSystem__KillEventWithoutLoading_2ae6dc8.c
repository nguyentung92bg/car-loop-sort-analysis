/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$KillEventWithoutLoading
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__KillEventWithoutLoading (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* liveEvent, _GameCore_Modules_LiveEvents_Scripts_Data_BaseData_o* eventData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$KillEventWithoutLoading
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__KillEventWithoutLoading
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this,
   _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* liveEvent,
   _GameCore_Modules_LiveEvents_Scripts_Data_BaseData_o* eventData, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__KillEventWithoutLoading_2ae6dc8
               (undefined8 param_1,long *param_2,long *param_3)

{
  long lVar1;
  
  if (param_3 != (long *)0x0) {
    (**(code **)(*param_3 + 0x1c8))(param_3,*(undefined8 *)(*param_3 + 0x1d0));
    if (param_2 != (long *)0x0) {
      lVar1 = param_3[2];
      (**(code **)(*param_2 + 0x438))(param_2,param_3,*(undefined8 *)(*param_2 + 0x440));
      if ((int)lVar1 == 3) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x02be6e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 0x228))(param_2,0,*(undefined8 *)(*param_2 + 0x230));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

