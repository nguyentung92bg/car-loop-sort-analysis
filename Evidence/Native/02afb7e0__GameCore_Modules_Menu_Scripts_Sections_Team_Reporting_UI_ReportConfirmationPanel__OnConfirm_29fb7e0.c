/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.UI.ReportConfirmationPanel$$OnConfirm
void _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportConfirmationPanel__OnConfirm (_GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportConfirmationPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.UI.ReportConfirmationPanel$$OnConfirm
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportConfirmationPanel__OnConfirm
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportConfirmationPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportConfirmationPanel__OnConfirm_29fb7e0
               (long *param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = param_1[0x10];
  if (lVar2 != 0) {
    iVar1 = *(int *)(lVar2 + 0x10);
    if (iVar1 == 2) {
      ElephantSocial_ReportManager__ReportTeam_2bfe804(*(undefined8 *)(lVar2 + 0x18),0);
    }
    else if (iVar1 == 1) {
      ElephantSocial_ReportManager__ReportPlayer_2bfe2d4(*(undefined8 *)(lVar2 + 0x18),0);
    }
    else if (iVar1 == 0) {
      ElephantSocial_ReportManager__ReportMessage_2bfe9c0
                (*(undefined8 *)(lVar2 + 0x18),*(undefined8 *)(lVar2 + 0x20),0);
    }
                    /* WARNING: Could not recover jumptable at 0x02afb84c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

