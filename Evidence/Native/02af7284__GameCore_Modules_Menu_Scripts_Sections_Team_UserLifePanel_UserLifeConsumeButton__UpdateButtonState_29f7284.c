/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifeConsumeButton$$UpdateButtonState
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton__UpdateButtonState (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifeConsumeButton$$UpdateButtonState
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton__UpdateButtonState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton_o* __this, bool
   isActive, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton__UpdateButtonState_29f7284
               (long param_1,ulong param_2)

{
  long *plVar1;
  ulong uVar2;
  
  uVar2 = param_2;
  if (*(long *)(param_1 + 0x20) != 0) {
    _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI_28fd958
              (*(long *)(param_1 + 0x20),(uint)param_2 & 1,0);
    plVar1 = *(long **)(param_1 + 0x28);
    uVar2 = 0;
    if ((param_2 & 1) == 0) {
      uVar2 = *(ulong *)(param_1 + 0x50);
    }
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02af72d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x348))(plVar1,uVar2,*(undefined8 *)(*plVar1 + 0x350));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(0,uVar2);
}

