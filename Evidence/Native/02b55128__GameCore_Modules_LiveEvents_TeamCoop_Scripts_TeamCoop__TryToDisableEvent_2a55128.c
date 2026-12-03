/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$TryToDisableEvent
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToDisableEvent (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$TryToDisableEvent
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToDisableEvent
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToDisableEvent_2a55128(long *param_1)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (((iVar1 == 3) &&
      (iVar1 = (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0)),
      iVar1 == 3)) &&
     (uVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_AnyRewardCanBeClaimed_2a54e0c
                        (param_1), (uVar2 & 1) == 0)) {
    (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
    return 1;
  }
  return 0;
}

