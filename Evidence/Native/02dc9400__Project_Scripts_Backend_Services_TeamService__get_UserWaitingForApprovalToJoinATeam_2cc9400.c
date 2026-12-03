/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_UserWaitingForApprovalToJoinATeam
bool _Project_Scripts_Backend_Services_TeamService__get_UserWaitingForApprovalToJoinATeam (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_UserWaitingForApprovalToJoinATeam
   bool _Project_Scripts_Backend_Services_TeamService__get_UserWaitingForApprovalToJoinATeam
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_TeamService__get_UserWaitingForApprovalToJoinATeam_2cc9400
               (long param_1)

{
  if ((bRam000000000646f932 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073338);
    bRam000000000646f932 = 1;
  }
  if (*(long *)(param_1 + 0x58) != 0) {
    return 0 < *(int *)(*(long *)(param_1 + 0x58) + 0x20);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

