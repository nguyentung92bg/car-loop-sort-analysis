/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$OnApplicationPauseAction
void _Project_Scripts_Backend_Services_TeamService__OnApplicationPauseAction (_Project_Scripts_Backend_Services_TeamService_o* __this, bool pause, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$OnApplicationPauseAction
   void _Project_Scripts_Backend_Services_TeamService__OnApplicationPauseAction
   (_Project_Scripts_Backend_Services_TeamService_o* __this, bool pause, const MethodInfo* method);
    */

void _Project_Scripts_Backend_Services_TeamService__OnApplicationPauseAction_2cc72d0
               (long param_1,ulong param_2)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auStack_28 [8];
  
  if ((bRam000000000646f912 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a4c8);
    bRam000000000646f912 = 1;
  }
  if ((param_2 & 1) == 0) {
    if (*(char *)(param_1 + 0x10) == '\0') {
      auStack_28[0] =
           _Project_Scripts_Backend_Services_TeamService__InitializeTeamAsync_2cc6c54(param_1);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
    }
    else {
      uVar1 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70();
      if ((uVar1 & 1) == 0) {
        _Project_Scripts_Backend_Services_TeamService__CheckIfUserWaitingForApprovalToJoinATeam_2cc7378
                  (param_1);
        auVar2 = _Project_Scripts_Backend_Services_TeamService__RefreshRequestedTeams_2cc73ec
                           (param_1);
        Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar2._0_8_,auVar2._8_8_,0);
      }
      else {
        auVar2 = _Project_Scripts_Backend_Services_TeamService__TryToSetMyTeam_2cc6cf4(param_1);
        Cysharp_Threading_Tasks_UniTaskExtensions__Forget_bool__329d098
                  (auVar2._0_8_,auVar2._8_8_,*(undefined8 *)PTR_DAT_0607a4c8);
      }
    }
  }
  return;
}

