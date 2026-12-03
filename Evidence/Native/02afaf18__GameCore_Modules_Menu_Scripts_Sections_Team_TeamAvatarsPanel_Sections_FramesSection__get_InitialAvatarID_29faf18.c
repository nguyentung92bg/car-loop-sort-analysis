/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamAvatarsPanel.Sections.FramesSection$$get_InitialAvatarID
System_String_o* _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection__get_InitialAvatarID (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamAvatarsPanel.Sections.FramesSection$$get_InitialAvatarID
   System_String_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection__get_InitialAvatarID
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_FramesSection__get_InitialAvatarID_29faf18
               (void)

{
  long lVar1;
  undefined4 auStack_8 [2];
  
  lVar1 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
  if (lVar1 != 0) {
    auStack_8[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(lVar1,0);
    _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(auStack_8,0);
  }
  return;
}

