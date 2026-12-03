/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$<Leave>b__68_0
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel___Leave_b__68_0 (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$<Leave>b__68_0
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel___Leave_b__68_0
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel___Leave_b__68_0_29eeec4(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  if ((bRam000000000646e077 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078da0);
    bRam000000000646e077 = 1;
  }
  lVar1 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__get_TeamChangesConfirmationPanel_29ed0bc
                    ();
  uVar2 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetMyTeamMember_2cd8b6c
                    (*(undefined8 *)(param_1 + 0x58),0);
  if (lVar1 != 0) {
    _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__Initialize_29e0f6c
              (lVar1,3,uVar2,0,*(undefined8 *)PTR_DAT_06078da0);
    return ZEXT816(0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

