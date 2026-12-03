/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$IsJoinable
bool _Project_Scripts_Backend_Services_TeamService__IsJoinable (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$IsJoinable
   bool _Project_Scripts_Backend_Services_TeamService__IsJoinable
   (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Team_Team_o* team, const
   MethodInfo* method); */

bool _Project_Scripts_Backend_Services_TeamService__IsJoinable_2cca5e4
               (undefined8 param_1,long param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x20);
    if (iVar1 < 1) {
      iVar1 = 0x32;
    }
    return *(int *)(param_2 + 0x24) < iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

