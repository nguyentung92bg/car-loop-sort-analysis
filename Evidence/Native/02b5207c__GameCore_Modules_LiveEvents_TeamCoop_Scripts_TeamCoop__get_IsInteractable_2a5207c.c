/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsInteractable
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsInteractable (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsInteractable
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsInteractable
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsInteractable_2a5207c
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  
  if ((bRam000000000646e3ac & 1) == 0) {
                    /* try { // try from 02b52098 to 02c5209f has its CatchHandler @ 02b5253c */
    FUN_028c25b8(PTR_DAT_0607aec8);
    bRam000000000646e3ac = 1;
  }
                    /* try { // try from 02b520a8 to 02c520bf has its CatchHandler @ 02b52538 */
  uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsTeamServiceAvailable_2a52108
                    ();
  if ((uVar3 & 1) != 0) {
    uVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_IsInteractable_45c34f4
                      (param_1,*(undefined8 *)PTR_DAT_0607aec8);
                    /* try { // try from 02b520c8 to 02c520db has its CatchHandler @ 02b52534 */
    if ((((uVar3 & 1) != 0) ||
        (uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToShowResults_2a521bc
                           (param_1), (uVar3 & 1) != 0)) ||
       (uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToShowEntrancePanel_2a523b4
                          (param_1), puVar1 = PTR_DAT_060710f8, (uVar3 & 1) != 0)) {
                    /* try { // try from 02b520e0 to 02c520ef has its CatchHandler @ 02b5252c */
      return true;
    }
                    /* try { // try from 02b52104 to 02c52107 has its CatchHandler @ 02b52524 */
    if ((bRam000000000646e3b8 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074a48);
      FUN_028c25b8(PTR_DAT_060710f8);
      bRam000000000646e3b8 = 1;
    }
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      if (((*(char *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x4a) == '\0') ||
          (uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsTeamServiceAvailable_2a52108
                             (), (uVar3 & 1) == 0)) ||
         ((iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0)),
          iVar2 != 2 ||
          ((iVar2 = (**(code **)(*param_1 + 0x2e8))(param_1,*(undefined8 *)(*param_1 + 0x2f0)),
           iVar2 != 0 ||
           (uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_UserHasATeam_2a526e4
                              (), (uVar3 & 1) == 0)))))) {
        return false;
      }
      if (param_1[4] != 0) {
        return *(char *)(param_1[4] + 0x90) == '\0';
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return false;
}

