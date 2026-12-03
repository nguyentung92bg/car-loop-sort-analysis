/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_TotalScore
int64_t _Project_Scripts_Backend_Services_TeamCoopEventService__get_TotalScore (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_TotalScore
   int64_t _Project_Scripts_Backend_Services_TeamCoopEventService__get_TotalScore
   (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_TeamCoopEventService__get_TotalScore_2cc3028(long param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
                    /* try { // try from 02dc3038 to 02ec303f has its CatchHandler @ 02dc3554 */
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
    uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x28);
                    /* try { // try from 02dc3058 to 02ec307b has its CatchHandler @ 02dc3544 */
  }
  return uVar3;
}

