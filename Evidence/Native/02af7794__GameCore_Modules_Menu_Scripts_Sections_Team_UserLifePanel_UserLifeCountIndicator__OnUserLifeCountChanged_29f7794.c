/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifeCountIndicator$$OnUserLifeCountChanged
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator__OnUserLifeCountChanged (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator_o* __this, int32_t count, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifeCountIndicator$$OnUserLifeCountChanged
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator__OnUserLifeCountChanged
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator_o* __this,
   int32_t count, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator__OnUserLifeCountChanged_29f7794
               (long param_1,int param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iStack_24;
  
  puVar1 = PTR_DAT_060711c8;
  iStack_24 = param_2;
  if ((bRam000000000646e0b8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e0b8 = 1;
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeCountIndicator__SetState_29f7994
            (param_1,0 < param_2);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  uVar2 = System_Int32__ToString_4eb01e8(&iStack_24,0);
                    /* try { // try from 02af77f4 to 02bf77fb has its CatchHandler @ 02af7a38 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
                    /* try { // try from 02af780c to 02bf7817 has its CatchHandler @ 02af7a34 */
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar3,uVar2,0,0);
                    /* try { // try from 02af782c to 02bf7837 has its CatchHandler @ 02af7aac */
  return;
}

