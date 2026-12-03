/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$MarkRewardClaimedForCurrentTeam
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__MarkRewardClaimedForCurrentTeam (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$MarkRewardClaimedForCurrentTeam
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__MarkRewardClaimedForCurrentTeam
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__MarkRewardClaimedForCurrentTeam_2a54c48
               (long param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  
  if ((bRam000000000646e3d4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    bRam000000000646e3d4 = 1;
  }
  lVar4 = *(long *)(param_1 + 0x20);
  uVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_CurrentTeamID_2a52898();
  if (lVar4 != 0) {
    puVar5 = (undefined8 *)(lVar4 + 0x68);
    *puVar5 = uVar2;
    thunk_FUN_028d9024(puVar5,uVar2);
    lVar3 = *(long *)(param_1 + 0x20);
    lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
    if ((lVar4 != 0) &&
       (uVar1 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_ScheduleID_2cc3070
                          (lVar4,0), lVar3 != 0)) {
      *(undefined4 *)(lVar3 + 0x70) = uVar1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

