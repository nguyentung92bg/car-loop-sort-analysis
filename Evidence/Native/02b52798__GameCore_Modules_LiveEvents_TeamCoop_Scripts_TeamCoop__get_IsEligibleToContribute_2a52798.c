/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsEligibleToContribute
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsEligibleToContribute (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsEligibleToContribute
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsEligibleToContribute
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsEligibleToContribute_2a52798
               (undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
                    /* try { // try from 02b527a4 to 02c527e7 has its CatchHandler @ 02b52818 */
  if (lVar3 == 0) {
LAB_02b527ec:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_HasEvent_2cc2fe8(lVar3,0);
  if ((uVar4 & 1) != 0) {
    lVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
    if (lVar3 == 0) goto LAB_02b527ec;
    iVar1 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_LocalContribution_2cc33e4
                      (lVar3,0);
    if (iVar1 == 2) {
      uVar2 = 0;
      goto LAB_02b527e0;
    }
  }
  uVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsLockedToAnotherTeam_2a5294c
                    (param_1);
  uVar2 = uVar2 ^ 1;
LAB_02b527e0:
                    /* catch() { ... } // from try @ 02b52644 with catch @ 02b527e8 */
  return uVar2 & 1;
}

