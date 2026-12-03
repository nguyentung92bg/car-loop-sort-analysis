/* IL2CPP: _Project.Scripts.Backend.Models.TeamInfo$$get_MyRole
int32_t _Project_Scripts_Backend_Models_TeamInfo__get_MyRole (_Project_Scripts_Backend_Models_TeamInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.TeamInfo$$get_MyRole
   int32_t _Project_Scripts_Backend_Models_TeamInfo__get_MyRole
   (_Project_Scripts_Backend_Models_TeamInfo_o* __this, const MethodInfo* method); */

undefined4 _Project_Scripts_Backend_Models_TeamInfo__get_MyRole_2ce449c(long param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  
  if ((bRam000000000646f9d5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078828);
    FUN_028c25b8(PTR_DAT_06078838);
    bRam000000000646f9d5 = 1;
  }
  uVar1 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetMyTeamMemberRole_2cc980c
                    (*(undefined8 *)(param_1 + 0x10),0);
  uVar2 = (undefined4)(uVar1 >> 0x20);
  if ((uVar1 & 0xff) == 0) {
    uVar2 = 1;
  }
  return uVar2;
}

