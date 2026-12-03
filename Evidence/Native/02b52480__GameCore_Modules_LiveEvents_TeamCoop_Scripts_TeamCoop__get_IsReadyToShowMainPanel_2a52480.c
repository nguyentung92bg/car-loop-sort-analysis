/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsReadyToShowMainPanel
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToShowMainPanel (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsReadyToShowMainPanel
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToShowMainPanel
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToShowMainPanel_2a52480
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  
                    /* try { // try from 02b52480 to 02c52483 has its CatchHandler @ 02b5255c */
  puVar1 = PTR_DAT_060710f8;
                    /* try { // try from 02b52484 to 02c52487 has its CatchHandler @ 02b52550 */
                    /* try { // try from 02b52488 to 02c5248b has its CatchHandler @ 02b52544 */
                    /* try { // try from 02b5248c to 02c5248f has its CatchHandler @ 02b52540 */
                    /* try { // try from 02b52490 to 02c52493 has its CatchHandler @ 02b52530 */
                    /* try { // try from 02b52494 to 02c52497 has its CatchHandler @ 02b52528 */
                    /* try { // try from 02b52498 to 02c5249b has its CatchHandler @ 02b52590 */
                    /* try { // try from 02b5249c to 02c5249f has its CatchHandler @ 02b52584 */
  if ((bRam000000000646e3b8 & 1) == 0) {
                    /* try { // try from 02b524a0 to 02c524a7 has its CatchHandler @ 02b52620 */
                    /* try { // try from 02b524a8 to 02c524af has its CatchHandler @ 02b52594 */
    FUN_028c25b8(PTR_DAT_06074a48);
                    /* try { // try from 02b524b0 to 02c524b3 has its CatchHandler @ 02b52500 */
                    /* try { // try from 02b524b4 to 02c524bb has its CatchHandler @ 02b52608 */
    FUN_028c25b8(PTR_DAT_060710f8);
                    /* try { // try from 02b524bc to 02c524c3 has its CatchHandler @ 02b52614 */
    bRam000000000646e3b8 = 1;
  }
                    /* try { // try from 02b524c4 to 02c524c7 has its CatchHandler @ 02b52560 */
                    /* try { // try from 02b524c8 to 02c524cb has its CatchHandler @ 02b52558 */
                    /* catch() { ... } // from try @ 02b51fb8 with catch @ 02b524cc
                       try { // try from 02b524cc to 02c525af has its CatchHandler @ 02b51edc */
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
                    /* catch() { ... } // from try @ 02b5201c with catch @ 02b524d0 */
                    /* catch() { ... } // from try @ 02b52010 with catch @ 02b524d4 */
                    /* catch() { ... } // from try @ 02b51fe8 with catch @ 02b524d8 */
                    /* catch() { ... } // from try @ 02b51fdc with catch @ 02b524dc */
                    /* catch() { ... } // from try @ 02b51fbc with catch @ 02b524e0 */
                    /* catch() { ... } // from try @ 02b51f9c with catch @ 02b524e4 */
                    /* catch() { ... } // from try @ 02b52458 with catch @ 02b524e8 */
                    /* catch() { ... } // from try @ 02b52044 with catch @ 02b524ec */
                    /* catch() { ... } // from try @ 02b522cc with catch @ 02b524f0 */
                    /* catch() { ... } // from try @ 02b522b4 with catch @ 02b524fc */
                    /* catch() { ... } // from try @ 02b524b0 with catch @ 02b52500 */
                    /* catch() { ... } // from try @ 02b52298 with catch @ 02b52504 */
                    /* catch() { ... } // from try @ 02b52218 with catch @ 02b52508 */
                    /* catch() { ... } // from try @ 02b52200 with catch @ 02b5250c */
                    /* catch() { ... } // from try @ 02b521ec with catch @ 02b52510 */
                    /* catch() { ... } // from try @ 02b521d8 with catch @ 02b52514 */
    if ((((*(char *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x4a) == '\0') ||
         (uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsTeamServiceAvailable_2a52108
                            (), (uVar3 & 1) == 0)) ||
        (iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0)),
        iVar2 != 2)) ||
       ((iVar2 = (**(code **)(*param_1 + 0x2e8))(param_1,*(undefined8 *)(*param_1 + 0x2f0)),
        iVar2 != 0 ||
        (uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_UserHasATeam_2a526e4(),
        (uVar3 & 1) == 0)))) {
                    /* catch() { ... } // from try @ 02b52490 with catch @ 02b52530 */
                    /* catch() { ... } // from try @ 02b520c8 with catch @ 02b52534 */
                    /* catch() { ... } // from try @ 02b520a8 with catch @ 02b52538 */
                    /* catch() { ... } // from try @ 02b52098 with catch @ 02b5253c */
      return false;
    }
                    /* catch() { ... } // from try @ 02b521c4 with catch @ 02b52518 */
                    /* catch() { ... } // from try @ 02b521ac with catch @ 02b5251c */
    if (param_1[4] != 0) {
                    /* catch() { ... } // from try @ 02b52110 with catch @ 02b52520 */
                    /* catch() { ... } // from try @ 02b52104 with catch @ 02b52524 */
      return *(char *)(param_1[4] + 0x90) == '\0';
                    /* catch() { ... } // from try @ 02b52494 with catch @ 02b52528 */
                    /* catch() { ... } // from try @ 02b520e0 with catch @ 02b5252c */
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b5248c with catch @ 02b52540 */
  FUN_028c284c();
}

