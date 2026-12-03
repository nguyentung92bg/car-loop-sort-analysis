/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$TryToCompleteEvent
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToCompleteEvent (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$TryToCompleteEvent
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToCompleteEvent
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToCompleteEvent_2a550c4
               (long *param_1)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if ((((iVar1 == 2) &&
       (uVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsRunFinished_2a54cbc
                          (param_1), (uVar2 & 1) != 0)) &&
      (iVar1 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyContribution_2a545e0
                         (param_1), 0 < iVar1)) &&
     (uVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_AnyRewardCanBeClaimed_2a54e0c
                        (param_1), (uVar2 & 1) == 0)) {
                    /* WARNING: Could not recover jumptable at 0x02b55124. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x418))(param_1,*(undefined8 *)(*param_1 + 0x420));
    return;
  }
  return;
}

