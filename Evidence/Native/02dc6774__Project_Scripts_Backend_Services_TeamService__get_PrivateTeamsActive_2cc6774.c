/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_PrivateTeamsActive
bool _Project_Scripts_Backend_Services_TeamService__get_PrivateTeamsActive (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_PrivateTeamsActive
   bool _Project_Scripts_Backend_Services_TeamService__get_PrivateTeamsActive
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_TeamService__get_PrivateTeamsActive_2cc6774
               (undefined8 param_1)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = _Project_Scripts_Backend_Services_TeamService__get_ServiceAvailable_2cc2d60();
  if ((uVar2 & 1) == 0) {
    bVar1 = false;
  }
  else {
    lVar3 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(param_1);
    bVar1 = false;
    if (lVar3 != 0) {
      bVar1 = *(char *)(lVar3 + 0x18) != '\0';
    }
  }
  return bVar1;
}

