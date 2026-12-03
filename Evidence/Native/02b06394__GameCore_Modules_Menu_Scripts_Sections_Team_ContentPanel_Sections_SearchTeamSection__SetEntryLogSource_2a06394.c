/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections.SearchTeamSection$$SetEntryLogSource
void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection__SetEntryLogSource (System_String_o* source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections.SearchTeamSection$$SetEntryLogSource
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection__SetEntryLogSource
   (System_String_o* source, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection__SetEntryLogSource_2a06394
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  ulong uVar5;
  
  puVar4 = PTR_DAT_06079610;
  if ((bRam000000000646e145 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079610);
    bRam000000000646e145 = 1;
  }
  **(undefined8 **)(*(long *)puVar4 + 0xb8) = param_1;
  uVar5 = *(ulong *)(*(long *)puVar4 + 0xb8);
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((uVar5 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (uVar5 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

