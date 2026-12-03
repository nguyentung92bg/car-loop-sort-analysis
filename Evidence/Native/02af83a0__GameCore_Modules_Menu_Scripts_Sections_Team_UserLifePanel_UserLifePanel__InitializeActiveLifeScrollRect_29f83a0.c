/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifePanel$$InitializeActiveLifeScrollRect
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__InitializeActiveLifeScrollRect (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifePanel$$InitializeActiveLifeScrollRect
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__InitializeActiveLifeScrollRect
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__InitializeActiveLifeScrollRect_29f83a0
               (long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x78);
  uVar1 = _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__GetActiveLifeInfoList_29f83d8
                    ();
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02af83d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 600))(0,plVar2,uVar1,0,*(undefined8 *)(*plVar2 + 0x260));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

