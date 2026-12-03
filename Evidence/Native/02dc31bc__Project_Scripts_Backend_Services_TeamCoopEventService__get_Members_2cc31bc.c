/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_Members
ElephantSocial_Team_CoopEvent_Model_Response_TeamCoopEventMember_array* _Project_Scripts_Backend_Services_TeamCoopEventService__get_Members (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_Members
   ElephantSocial_Team_CoopEvent_Model_Response_TeamCoopEventMember_array*
   _Project_Scripts_Backend_Services_TeamCoopEventService__get_Members
   (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_TeamCoopEventService__get_Members_2cc31bc(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  if ((bRam000000000646f8ee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060885a8);
                    /* try { // try from 02dc31e4 to 02ec31e7 has its CatchHandler @ 02dc34f4 */
    bRam000000000646f8ee = 1;
  }
                    /* try { // try from 02dc31e8 to 02ec31f3 has its CatchHandler @ 02dc3504 */
  if ((*(long *)(param_1 + 0x18) != 0) &&
     (iVar1 = *(int *)(*(long *)(param_1 + 0x18) + 0x10),
     iVar2 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_EventID_2cc2c24(),
     iVar1 == iVar2)) {
                    /* try { // try from 02dc3200 to 02ec320b has its CatchHandler @ 02dc3500 */
    if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = *(long *)(*(long *)(param_1 + 0x18) + 0x40);
    if (lVar3 != 0) {
      return lVar3;
    }
  }
  lVar4 = *(long *)PTR_DAT_060885a8;
  lVar3 = *(long *)(lVar4 + 0x38);
                    /* try { // try from 02dc3220 to 02ec32b3 has its CatchHandler @ 02dc3508 */
  if (lVar3 == 0) {
    FUN_028afdac(lVar4);
    lVar3 = *(long *)(lVar4 + 0x38);
  }
  lVar3 = *(long *)(lVar3 + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50();
  }
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = *(long *)(*(long *)(lVar4 + 0x38) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50();
  }
  return **(long **)(lVar3 + 0xb8);
}

