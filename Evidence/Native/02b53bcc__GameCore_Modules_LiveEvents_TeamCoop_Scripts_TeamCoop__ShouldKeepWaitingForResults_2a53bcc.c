/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$ShouldKeepWaitingForResults
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ShouldKeepWaitingForResults (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$ShouldKeepWaitingForResults
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ShouldKeepWaitingForResults
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ShouldKeepWaitingForResults_2a53bcc
               (long param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  float fVar5;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_18 [8];
  
  if ((bRam000000000646e3c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_06073ae0);
    FUN_028c25b8(PTR_DAT_060751f0);
    FUN_028c25b8(PTR_DAT_06072e88);
                    /* try { // try from 02b53c20 to 02c53dd3 has its CatchHandler @ 02b53c20
                       catch() { ... } // from try @ 02b53c20 with catch @ 02b53c20
                       catch() { ... } // from try @ 02b5457c with catch @ 02b53c20
                       catch() { ... } // from try @ 02b54618 with catch @ 02b53c20
                       catch() { ... } // from try @ 02b546ec with catch @ 02b53c20
                       catch() { ... } // from try @ 02b5473c with catch @ 02b53c20 */
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e3c0 = 1;
  }
  auStack_18[0] = 0;
  if (*(long *)(param_1 + 0x20) == 0) goto LAB_02b53d18;
  if ((*(int *)(*(long *)(param_1 + 0x20) + 0x8c) < 1) ||
     (uVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsPastServerRetention_2a53770
                        (param_1), (uVar2 & 1) != 0)) {
    uVar1 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 == 0) goto LAB_02b53d18;
    if (*(char *)(lVar4 + 0x98) == '\0') {
      if (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8) == 0) {
LAB_02b53d18:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar3 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                        (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8),0);
      uStack_30 = 0;
      uStack_28 = 0;
      System_Nullable_DateTime____ctor_37d2ecc(&uStack_30,uVar3,*(undefined8 *)PTR_DAT_06073ae0);
      *(undefined8 *)(lVar4 + 0xa0) = uStack_28;
      *(undefined8 *)(lVar4 + 0x98) = uStack_30;
      if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) goto LAB_02b53d18;
      _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4
                (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),0);
    }
    fVar5 = (float)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_ResultsRetryWindowRemaining_2a53934
                             (param_1);
    if (fVar5 <= 0.0) {
      uVar1 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsNextRunDue_2a53a90
                        (param_1);
      uVar1 = uVar1 ^ 1;
    }
    else {
      auStack_18[0] = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__RetryResults_2a53d1c()
      ;
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
      uVar1 = 1;
    }
  }
  return uVar1 & 1;
}

