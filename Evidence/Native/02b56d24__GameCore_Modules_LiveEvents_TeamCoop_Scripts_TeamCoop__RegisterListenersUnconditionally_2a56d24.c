/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$RegisterListenersUnconditionally
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__RegisterListenersUnconditionally (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$RegisterListenersUnconditionally
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__RegisterListenersUnconditionally
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__RegisterListenersUnconditionally_2a56d24
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  
  puVar1 = PTR_DAT_0607b048;
  if ((bRam000000000646e3e4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0607b048);
    FUN_028c25b8(PTR_DAT_0607b050);
    FUN_028c25b8(PTR_DAT_0607b058);
    FUN_028c25b8(PTR_DAT_0607b060);
    bRam000000000646e3e4 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___RegisterListenersUnconditionally_45c468c
            (param_1,*(undefined8 *)puVar1);
  if (param_1 != (long *)0x0) {
    lVar8 = *param_1;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607b050) {
          puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02b56df4;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b050,0);
LAB_02b56df4:
    (*(code *)*puVar5)(param_1,puVar5[1]);
  }
  lVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
  puVar2 = PTR_DAT_0607b058;
  puVar1 = PTR_DAT_0606e0d8;
  if (lVar8 != 0) {
    plVar11 = (long *)(lVar8 + 0x28);
    lVar8 = *plVar11;
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(uVar6,param_1,*(undefined8 *)puVar2,0);
    plVar7 = (long *)System_Delegate__Remove_4ef969c(lVar8,uVar6,0);
    if (plVar7 == (long *)0x0) {
      *plVar11 = 0;
    }
    else {
      lVar8 = *(long *)puVar1;
      if ((*plVar7 != lVar8) || (*plVar11 = (long)plVar7, *plVar7 != lVar8)) goto LAB_02b56fe4;
    }
    thunk_FUN_028d9024(plVar11,plVar7);
    lVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
    if (lVar8 == 0) goto LAB_02b57014;
    plVar11 = (long *)(lVar8 + 0x28);
    lVar8 = *plVar11;
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Action___ctor_4e298ac(uVar6,param_1,*(undefined8 *)puVar2,0);
    plVar7 = (long *)System_Delegate__Combine_4ef94a4(lVar8,uVar6,0);
    if (plVar7 == (long *)0x0) {
      *plVar11 = 0;
    }
    else {
      lVar8 = *(long *)puVar1;
      if ((*plVar7 != lVar8) || (*plVar11 = (long)plVar7, *plVar7 != lVar8)) goto LAB_02b56fe4;
    }
    thunk_FUN_028d9024(plVar11,plVar7);
    lVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
    puVar2 = PTR_DAT_0607b060;
    if (lVar8 == 0) goto LAB_02b57014;
    plVar11 = (long *)(lVar8 + 0x30);
    lVar8 = *plVar11;
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Action___ctor_4e298ac(uVar6,param_1,*(undefined8 *)puVar2,0);
    plVar7 = (long *)System_Delegate__Remove_4ef969c(lVar8,uVar6,0);
    if (plVar7 == (long *)0x0) {
      *plVar11 = 0;
    }
    else {
      lVar8 = *(long *)puVar1;
      if ((*plVar7 != lVar8) || (*plVar11 = (long)plVar7, *plVar7 != lVar8)) goto LAB_02b56fe4;
    }
    thunk_FUN_028d9024(plVar11,plVar7);
    lVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
    if (lVar8 != 0) {
      plVar11 = (long *)(lVar8 + 0x30);
      lVar8 = *plVar11;
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Action___ctor_4e298ac(uVar6,param_1,*(undefined8 *)puVar2,0);
      plVar7 = (long *)System_Delegate__Combine_4ef94a4(lVar8,uVar6,0);
      if (plVar7 == (long *)0x0) {
        *plVar11 = 0;
      }
      else {
        lVar8 = *(long *)puVar1;
        if ((*plVar7 != lVar8) || (*plVar11 = (long)plVar7, *plVar7 != lVar8)) {
LAB_02b56fe4:
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar7);
        }
      }
      thunk_FUN_028d9024(plVar11,plVar7);
      if ((bRam000000000646e3da & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06074a48);
        FUN_028c25b8(PTR_DAT_060713c8);
        FUN_028c25b8(PTR_DAT_06074488);
        bRam000000000646e3da = 1;
      }
      if (param_1[4] == 0) {
LAB_02b55b40:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar4 = *(int *)(param_1[4] + 0x88);
      _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ResetForeignOccurrence_2a5441c
                (param_1);
      _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__EnsureGroupRewardsResolved_2a52e78
                (param_1);
      _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__EnsureScheduleResolved_2a54144
                (param_1);
      iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
      if (iVar3 == 3) {
        _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ClearUnsyncedScore_2a55b44(param_1);
      }
      _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__SyncStages_2a55bd4(param_1);
      _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__SyncTeamScore_2a560bc(param_1);
      _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__LogConfirmedUnlocks_2a56188(param_1);
      if (iVar4 < 0) {
        if (param_1[4] == 0) goto LAB_02b55b40;
        if (((-1 < *(int *)(param_1[4] + 0x88)) &&
            (iVar4 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0)),
            iVar4 == 2)) &&
           (uVar9 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_UserHasATeam_2a526e4
                              (), (uVar9 & 1) != 0)) {
          if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) goto LAB_02b55b40;
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamCoopJoined_2946fc4
                    (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),0);
        }
      }
      iVar4 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
      if (iVar4 == 3) {
        lVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
        if (lVar8 == 0) goto LAB_02b55b40;
        if (*(char *)(lVar8 + 0x20) != '\0') {
          _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToLogPendingTimeOut_2a53604
                    (param_1,*(undefined8 *)PTR_DAT_06074488);
        }
      }
      _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__PushUnsyncedScore_2a56414(param_1);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(&stack0xffffffffffffffe8,0);
      _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__RefreshButton_2a564bc(param_1);
      return;
    }
  }
LAB_02b57014:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

