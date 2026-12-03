/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$IsPrivate
bool _Project_Scripts_Backend_Services_TeamServiceExtensions__IsPrivate (ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$IsPrivate
   bool _Project_Scripts_Backend_Services_TeamServiceExtensions__IsPrivate
   (ElephantSocial_Team_Team_o* team, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_TeamServiceExtensions__IsPrivate_2ccaba4(long param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = *(int *)(param_1 + 0x38) == 1;
  }
  return bVar1;
}

