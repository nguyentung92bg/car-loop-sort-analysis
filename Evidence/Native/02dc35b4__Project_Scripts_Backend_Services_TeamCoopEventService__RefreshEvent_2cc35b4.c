/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$RefreshEvent
Cysharp_Threading_Tasks_UniTask_TeamCoopEventResponse__o _Project_Scripts_Backend_Services_TeamCoopEventService__RefreshEvent (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$RefreshEvent
   Cysharp_Threading_Tasks_UniTask_TeamCoopEventResponse__o
   _Project_Scripts_Backend_Services_TeamCoopEventService__RefreshEvent
   (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamCoopEventService__RefreshEvent_2cc35b4
               (undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  plVar2 = (long *)_Project_Scripts_Backend_Services_TeamCoopEventService__get_LiveEvent_2cc2b6c();
  if (plVar2 != (long *)0x0) {
    iVar1 = (**(code **)(*plVar2 + 0x198))(plVar2,*(undefined8 *)(*plVar2 + 0x1a0));
    if ((iVar1 == 3) &&
       (uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsCurrentPeriodOpen_2a53ec0
                          (plVar2,0), (uVar3 & 1) == 0)) {
      _Project_Scripts_Backend_Services_TeamCoopEventService__GetResults_2cc3734(&uStack_38,param_2)
      ;
      goto LAB_02dc3604;
    }
  }
  _Project_Scripts_Backend_Services_TeamCoopEventService__GetEvent_2cc3634(&uStack_38,param_2);
LAB_02dc3604:
  param_1[2] = uStack_28;
  param_1[1] = uStack_30;
  *param_1 = uStack_38;
  return;
}

