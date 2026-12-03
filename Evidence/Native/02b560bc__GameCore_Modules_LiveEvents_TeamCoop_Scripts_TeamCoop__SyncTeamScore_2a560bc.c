/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$SyncTeamScore
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__SyncTeamScore (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$SyncTeamScore
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__SyncTeamScore
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__SyncTeamScore_2a560bc(long *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646e3e1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_0607af78);
    bRam000000000646e3e1 = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
  puVar1 = PTR_DAT_0607af78;
  if (lVar4 != 0) {
    uVar5 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_TotalScore_2cc3028(lVar4,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    iVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ClampToInt_2a566e8(uVar5);
    if (param_1[4] != 0) {
                    /* try { // try from 02b56140 to 02c5614f has its CatchHandler @ 02b56150 */
      iVar2 = *(int *)(param_1[4] + 0x5c) + iVar2;
      iVar3 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
                    /* catch() { ... } // from try @ 02b5605c with catch @ 02b56150
                       catch() { ... } // from try @ 02b56140 with catch @ 02b56150 */
                    /* try { // try from 02b56154 to 02c56157 has its CatchHandler @ 02b56160 */
      if (iVar2 == iVar3) {
                    /* try { // try from 02b56158 to 02c56163 has its CatchHandler @ 02b55c50 */
                    /* catch() { ... } // from try @ 02b56154 with catch @ 02b56160 */
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x02b56180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x508))(param_1,iVar2,*(undefined8 *)(*param_1 + 0x510));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

