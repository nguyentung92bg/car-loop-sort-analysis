/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$OnCoopEventUpdated
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__OnCoopEventUpdated (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$OnCoopEventUpdated
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__OnCoopEventUpdated
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__OnCoopEventUpdated_2a559dc
               (long *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auStack_18 [8];
  
  if ((bRam000000000646e3da & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_060713c8);
                    /* try { // try from 02b55a14 to 02c55b0f has its CatchHandler @ 02b557dc */
    FUN_028c25b8(PTR_DAT_06074488);
    bRam000000000646e3da = 1;
  }
  auStack_18[0] = 0;
  if (param_1[4] != 0) {
    iVar2 = *(int *)(param_1[4] + 0x88);
    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ResetForeignOccurrence_2a5441c(param_1);
    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__EnsureGroupRewardsResolved_2a52e78
              (param_1);
    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__EnsureScheduleResolved_2a54144(param_1);
    iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if (iVar1 == 3) {
      _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ClearUnsyncedScore_2a55b44(param_1);
    }
    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__SyncStages_2a55bd4(param_1);
    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__SyncTeamScore_2a560bc(param_1);
    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__LogConfirmedUnlocks_2a56188(param_1);
    if (iVar2 < 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b55904 with catch @ 02b55aec
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b5588c with catch @ 02b55af0
                        */
      if (param_1[4] == 0) goto LAB_02b55b40;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b558c8 with catch @ 02b55af4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b55994 with catch @ 02b55af8
                        */
      if (-1 < *(int *)(param_1[4] + 0x88)) {
        iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
                    /* try { // try from 02b55b10 to 02c55b27 has its CatchHandler @ 02b55be4 */
        if ((iVar2 == 2) &&
           (uVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_UserHasATeam_2a526e4
                              (), (uVar4 & 1) != 0)) {
                    /* try { // try from 02b55b28 to 02c55bd3 has its CatchHandler @ 02b557dc */
          if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) goto LAB_02b55b40;
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopJoined_2946fc4
                    (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),0);
        }
      }
    }
    iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if (iVar2 == 3) {
      lVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
      if (lVar3 == 0) goto LAB_02b55b40;
      if (*(char *)(lVar3 + 0x20) != '\0') {
        _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToLogPendingTimeOut_2a53604
                  (param_1,*(undefined8 *)PTR_DAT_06074488);
      }
    }
    auStack_18[0] =
         _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__PushUnsyncedScore_2a56414(param_1);
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__RefreshButton_2a564bc(param_1);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b5587c with catch @ 02b55ae0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b55940 with catch @ 02b55ae4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b55928 with catch @ 02b55ae8
                        */
    return;
  }
LAB_02b55b40:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

