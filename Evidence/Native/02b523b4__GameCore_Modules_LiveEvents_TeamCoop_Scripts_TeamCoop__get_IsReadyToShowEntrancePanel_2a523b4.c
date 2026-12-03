/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsReadyToShowEntrancePanel
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToShowEntrancePanel (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsReadyToShowEntrancePanel
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToShowEntrancePanel
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToShowEntrancePanel_2a523b4
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  
  puVar1 = PTR_DAT_060710f8;
  if ((bRam000000000646e3b7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646e3b7 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
                    /* try { // try from 02b52420 to 02c52447 has its CatchHandler @ 02b52594 */
    if ((((*(char *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x4a) == '\0') ||
         (uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsTeamServiceAvailable_2a52108
                            (), (uVar3 & 1) == 0)) ||
        (iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0)),
        iVar2 != 2)) ||
       (iVar2 = (**(code **)(*param_1 + 0x2e8))(param_1,*(undefined8 *)(*param_1 + 0x2f0)),
       iVar2 != 0)) {
      return false;
    }
    uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_UserHasATeam_2a526e4();
                    /* try { // try from 02b52458 to 02c52463 has its CatchHandler @ 02b524e8 */
    if ((uVar3 & 1) == 0) {
      return true;
    }
    if (param_1[4] != 0) {
      return *(char *)(param_1[4] + 0x90) != '\0';
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

