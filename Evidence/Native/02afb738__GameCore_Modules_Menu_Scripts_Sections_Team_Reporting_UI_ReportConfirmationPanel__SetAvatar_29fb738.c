/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.UI.ReportConfirmationPanel$$SetAvatar
void _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportConfirmationPanel__SetAvatar (_GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportConfirmationPanel_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget_o* reportTarget, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.UI.ReportConfirmationPanel$$SetAvatar
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportConfirmationPanel__SetAvatar
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportConfirmationPanel_o* __this,
   _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget_o* reportTarget, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportConfirmationPanel__SetAvatar_29fb738
               (long param_1,long param_2)

{
  undefined8 uVar1;
  char cVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  
  if ((bRam000000000646e0eb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ac8);
    bRam000000000646e0eb = 1;
  }
  if ((param_2 != 0) && (*(long *)(param_1 + 0x60) != 0)) {
    cVar2 = *(char *)(param_2 + 0x38);
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x60),cVar2 == '\0',0);
    puVar3 = PTR_DAT_06076ac8;
    if (*(long *)(param_1 + 0x70) != 0) {
      UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x70),cVar2 != '\0',0);
      if (cVar2 == '\0') {
        lVar4 = *(long *)(param_1 + 0x68);
      }
      else {
        lVar4 = *(long *)(param_1 + 0x78);
      }
      if (lVar4 != 0) {
        uVar1 = *(undefined8 *)(param_2 + 0x30);
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c(0,*(undefined8 *)(param_2 + 0x28));
        }
        _GameCore_Modules_UserProfile_Scripts_Avatar_AssetImage_object___Initialize_4177b5c
                  (lVar4,*(undefined8 *)(param_2 + 0x28),0,
                   *(undefined8 *)(*(long *)(*(long *)(*(long *)puVar3 + 0x20) + 0xc0) + 8));
        plVar5 = *(long **)(lVar4 + 0x118);
        if (plVar5 == (long *)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x044ff200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar5 + 0x548))(plVar5,uVar1,0,*(undefined8 *)(*plVar5 + 0x550));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

