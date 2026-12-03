/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$OnRemainingDurationFinished
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__OnRemainingDurationFinished (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$OnRemainingDurationFinished
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__OnRemainingDurationFinished
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__OnRemainingDurationFinished_2a53f44
               (long *param_1)

{
  ulong uVar1;
  long lVar2;
  
  if ((bRam000000000646e3c5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607af38);
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_06072460);
                    /* try { // try from 02b53f88 to 02c54033 has its CatchHandler @ 02b546bc */
    FUN_028c25b8(PTR_DAT_06074488);
    bRam000000000646e3c5 = 1;
  }
  lVar2 = param_1[4];
  if (lVar2 != 0) {
    if ((*(char *)(lVar2 + 0x91) != '\0') || (*(char *)(lVar2 + 0x92) != '\0')) {
LAB_02b53ffc:
      if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x046c4370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x418))(param_1,*(undefined8 *)(*param_1 + 0x420));
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(0,*(undefined8 *)PTR_DAT_0607af38);
    }
    *(undefined1 *)(lVar2 + 0x92) = 1;
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) != 0) {
      _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4
                (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),0);
      lVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
      if (lVar2 != 0) {
        uVar1 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_CanUseService_2cc2ea8
                          (lVar2,0);
        if ((uVar1 & 1) == 0) {
          _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__TryToLogPendingTimeOut_2a53604
                    (param_1,*(undefined8 *)PTR_DAT_06074488);
        }
        goto LAB_02b53ffc;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

