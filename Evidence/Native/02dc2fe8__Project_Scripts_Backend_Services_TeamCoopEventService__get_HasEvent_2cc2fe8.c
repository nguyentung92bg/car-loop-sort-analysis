/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_HasEvent
bool _Project_Scripts_Backend_Services_TeamCoopEventService__get_HasEvent (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_HasEvent
   bool _Project_Scripts_Backend_Services_TeamCoopEventService__get_HasEvent
   (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_TeamCoopEventService__get_HasEvent_2cc2fe8(long param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  
                    /* try { // try from 02dc2fe8 to 02ec2fff has its CatchHandler @ 02dc3540 */
  if (*(long *)(param_1 + 0x18) == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = *(int *)(*(long *)(param_1 + 0x18) + 0x10);
    iVar3 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_EventID_2cc2c24();
    bVar2 = iVar1 == iVar3;
  }
  return bVar2;
}

