/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.UserLifeScrollRect$$SetTeamID
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRect__SetTeamID (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRect_o* __this, System_String_o* teamID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.UserLifeScrollRect$$SetTeamID
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRect__SetTeamID
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRect_o*
   __this, System_String_o* teamID, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRect__SetTeamID_29f89e8
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* try { // try from 02af89e8 to 02bf89ef has its CatchHandler @ 02af89f0 */
  puVar4 = (undefined8 *)(param_1 + 0x60);
  *puVar4 = param_2;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar4 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

