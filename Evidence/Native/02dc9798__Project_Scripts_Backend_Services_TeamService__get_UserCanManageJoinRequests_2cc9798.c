/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_UserCanManageJoinRequests
bool _Project_Scripts_Backend_Services_TeamService__get_UserCanManageJoinRequests (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_UserCanManageJoinRequests
   bool _Project_Scripts_Backend_Services_TeamService__get_UserCanManageJoinRequests
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_TeamService__get_UserCanManageJoinRequests_2cc9798(long param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if ((bRam000000000646f93b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078828);
    FUN_028c25b8(PTR_DAT_06078838);
    bRam000000000646f93b = 1;
  }
                    /* try { // try from 02dc97e4 to 02ec98bf has its CatchHandler @ 02dc97e4
                       catch() { ... } // from try @ 02dc97e4 with catch @ 02dc97e4
                       catch() { ... } // from try @ 02dc9d3c with catch @ 02dc97e4
                       catch() { ... } // from try @ 02dc9eb0 with catch @ 02dc97e4
                       catch() { ... } // from try @ 02dc9f58 with catch @ 02dc97e4
                       catch() { ... } // from try @ 02dca04c with catch @ 02dc97e4 */
  if (((*(long *)(param_1 + 0x20) == 0) ||
      (uVar1 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetMyTeamMemberRole_2cc980c
                         (), (uVar1 & 0xff) == 0)) || ((uVar1 & 0xfffffffe00000000) != 0x200000000))
  {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

