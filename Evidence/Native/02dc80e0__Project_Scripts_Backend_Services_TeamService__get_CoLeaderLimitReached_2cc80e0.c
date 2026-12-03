/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_CoLeaderLimitReached
bool _Project_Scripts_Backend_Services_TeamService__get_CoLeaderLimitReached (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_CoLeaderLimitReached
   bool _Project_Scripts_Backend_Services_TeamService__get_CoLeaderLimitReached
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_TeamService__get_CoLeaderLimitReached_2cc80e0(long param_1)

{
  int iVar1;
  
  iVar1 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetCoLeaderCount_2cc80fc
                    (*(undefined8 *)(param_1 + 0x20));
  return 2 < iVar1;
}

