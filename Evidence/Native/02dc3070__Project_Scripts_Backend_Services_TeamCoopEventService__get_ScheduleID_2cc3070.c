/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_ScheduleID
int32_t _Project_Scripts_Backend_Services_TeamCoopEventService__get_ScheduleID (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_ScheduleID
   int32_t _Project_Scripts_Backend_Services_TeamCoopEventService__get_ScheduleID
   (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method); */

undefined4
_Project_Scripts_Backend_Services_TeamCoopEventService__get_ScheduleID_2cc3070(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
                    /* try { // try from 02dc3088 to 02ec30b3 has its CatchHandler @ 02dc3560 */
  if ((*(long *)(param_1 + 0x18) == 0) ||
     (iVar1 = *(int *)(*(long *)(param_1 + 0x18) + 0x10),
     iVar2 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_EventID_2cc2c24(),
     iVar1 != iVar2)) {
    uVar3 = 0;
  }
  else {
    if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x50);
  }
  return uVar3;
}

