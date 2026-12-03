/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_MyTeamBadge
_Project_Scripts_Backend_Models_TeamBadgeId_o _Project_Scripts_Backend_Services_TeamService__get_MyTeamBadge (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_MyTeamBadge
   _Project_Scripts_Backend_Models_TeamBadgeId_o
   _Project_Scripts_Backend_Services_TeamService__get_MyTeamBadge
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

undefined4 _Project_Scripts_Backend_Services_TeamService__get_MyTeamBadge_2cc6b58(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
  if (lVar2 == 0) {
    if (*(long *)(param_1 + 0x20) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x3c);
    }
  }
  else {
    uVar1 = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(lVar2,0);
  }
  return uVar1;
}

