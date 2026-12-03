/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_Rewards
ElephantSocial_Team_CoopEvent_Model_Response_TeamCoopEventReward_array* _Project_Scripts_Backend_Services_TeamCoopEventService__get_Rewards (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$get_Rewards
   ElephantSocial_Team_CoopEvent_Model_Response_TeamCoopEventReward_array*
   _Project_Scripts_Backend_Services_TeamCoopEventService__get_Rewards
   (_Project_Scripts_Backend_Services_TeamCoopEventService_o* __this, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_TeamCoopEventService__get_Rewards_2cc3100(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  if ((bRam000000000646f8ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060885a0);
                    /* try { // try from 02dc3124 to 02ec3147 has its CatchHandler @ 02dc355c */
    bRam000000000646f8ed = 1;
  }
  if ((*(long *)(param_1 + 0x18) != 0) &&
     (iVar1 = *(int *)(*(long *)(param_1 + 0x18) + 0x10),
     iVar2 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_EventID_2cc2c24(),
     iVar1 == iVar2)) {
    if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = *(long *)(*(long *)(param_1 + 0x18) + 0x48);
    if (lVar3 != 0) {
      return lVar3;
    }
  }
  lVar4 = *(long *)PTR_DAT_060885a0;
  lVar3 = *(long *)(lVar4 + 0x38);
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
                    /* try { // try from 02dc3190 to 02ec31b3 has its CatchHandler @ 02dc3558 */
  lVar3 = *(long *)(*(long *)(lVar4 + 0x38) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50();
  }
  return **(long **)(lVar3 + 0xb8);
}

