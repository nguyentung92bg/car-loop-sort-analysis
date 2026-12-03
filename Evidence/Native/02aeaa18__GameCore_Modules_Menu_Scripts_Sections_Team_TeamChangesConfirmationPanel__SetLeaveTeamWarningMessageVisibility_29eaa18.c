/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$SetLeaveTeamWarningMessageVisibility
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__SetLeaveTeamWarningMessageVisibility (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$SetLeaveTeamWarningMessageVisibility
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__SetLeaveTeamWarningMessageVisibility
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__SetLeaveTeamWarningMessageVisibility_29eaa18
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646e050 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075600);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e050 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    lVar3 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                      (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06075600);
    uVar2 = 0;
    if (lVar3 != 0) {
      uVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__IsReadyToShowLeaveTeamWarningMessage_2a56c68
                        (lVar3,0);
    }
    lVar3 = *(long *)(param_1 + 0x80);
    if (lVar3 != 0) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar3,uVar2 & 1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

