/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamAvatarsPanel.Sections.FramesSection$$get_BadConnectionMessage
System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection__get_BadConnectionMessage (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamAvatarsPanel.Sections.FramesSection$$get_BadConnectionMessage
   System_String_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection__get_BadConnectionMessage
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection_o* __this,
   const MethodInfo* method); */

long _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection__get_BadConnectionMessage_29fae98
               (void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646e0e1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06079228);
    FUN_028c25b8(PTR_DAT_06079230);
    bRam000000000646e0e1 = 1;
  }
  puVar4 = PTR_DAT_06079230;
  puVar3 = PTR_DAT_06079228;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar1 = *(long *)puVar3;
  if (*(long *)puVar4 != 0) {
    lVar1 = *(long *)puVar4;
  }
  return lVar1;
}

