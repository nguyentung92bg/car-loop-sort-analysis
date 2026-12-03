/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_EndDate
int64_t _Project_Scripts_Backend_Services_TeamCoopEventService__get_EndDate (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_EndDate
   int64_t _Project_Scripts_Backend_Services_TeamCoopEventService__get_EndDate
   (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_Services_TeamCoopEventService__get_EndDate_2cc30b8(long param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
                    /* try { // try from 02dc30c0 to 02ec30d3 has its CatchHandler @ 02dc3520 */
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
    uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x38);
  }
  return uVar3;
}

