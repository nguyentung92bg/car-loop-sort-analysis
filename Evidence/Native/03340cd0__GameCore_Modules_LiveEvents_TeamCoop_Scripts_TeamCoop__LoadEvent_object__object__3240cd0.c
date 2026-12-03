/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$LoadEvent<object, object>
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__LoadEvent_object__object_ (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, Il2CppObject* data, Il2CppObject* uiController, const MethodInfo_3240CD0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$LoadEvent<object, object>
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__LoadEvent_object__object_
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, Il2CppObject* data,
   Il2CppObject* uiController, const MethodInfo_3240CD0* method); */

undefined8
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__LoadEvent_object__object__3240cd0
          (long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  ulong uVar2;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028afdac(param_4);
  }
  if (param_1 != (long *)0x0) {
    _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___LoadEvent_object__object__2f1f760
              (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__EnsureCoopEventIDResolved_2a5401c
              (param_1,0);
    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__EnsureGroupRewardsResolved_2a52e78
              (param_1,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

