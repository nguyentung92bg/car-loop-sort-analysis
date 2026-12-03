/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetMyTeamMemberRole
System_Nullable_TeamMemberRole__o _Project_Scripts_Backend_Services_TeamServiceExtensions__GetMyTeamMemberRole (ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetMyTeamMemberRole
   System_Nullable_TeamMemberRole__o
   _Project_Scripts_Backend_Services_TeamServiceExtensions__GetMyTeamMemberRole
   (ElephantSocial_Team_Team_o* team, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_TeamServiceExtensions__GetMyTeamMemberRole_2cc980c(long param_1)

{
  long lVar1;
  undefined8 uStack_18;
  
  if ((bRam000000000646f98b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078830);
    bRam000000000646f98b = 1;
  }
  if ((param_1 == 0) ||
     (lVar1 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetMyTeamMember_2cd8b6c
                        (param_1), lVar1 == 0)) {
    uStack_18 = 0;
  }
  else {
    uStack_18 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58
              (&uStack_18,*(undefined4 *)(lVar1 + 0x28),*(undefined8 *)PTR_DAT_06078830);
  }
  return uStack_18;
}

