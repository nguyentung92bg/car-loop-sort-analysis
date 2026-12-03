/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifePanel$$RemoveObject
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__RemoveObject (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer_o* container, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifePanel$$RemoveObject
   void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__RemoveObject
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel_o* __this,
   _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer_o*
   container, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__RemoveObject_29f8704
               (long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x78);
  uVar1 = _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__GetActiveLifeInfoList_29f83d8
                    ();
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02af872c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x268))(plVar2,uVar1,*(undefined8 *)(*plVar2 + 0x270));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

