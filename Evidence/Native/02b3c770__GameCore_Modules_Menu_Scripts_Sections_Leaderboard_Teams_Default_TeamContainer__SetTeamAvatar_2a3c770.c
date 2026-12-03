/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$SetTeamAvatar
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetTeamAvatar (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$SetTeamAvatar
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetTeamAvatar
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetTeamAvatar_2a3c770
               (long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 auStack_18 [2];
  
  if ((bRam000000000646e2ee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ac8);
    bRam000000000646e2ee = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    lVar3 = *(long *)(param_1 + 0x68);
    auStack_18[0] =
         _Project_Scripts_Backend_Models_TeamLeaderboardEntry__get_Badge_2ce47d4
                   (*(long *)(param_1 + 0x20),0);
    uVar1 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(auStack_18,0);
    if (*(long *)(param_1 + 0x20) != 0) {
      auStack_18[0] =
           _Project_Scripts_Backend_Models_TeamLeaderboardEntry__get_Badge_2ce47d4
                     (*(long *)(param_1 + 0x20),0);
      uVar2 = _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId_2ce3e4c(auStack_18,0);
      if (lVar3 != 0) {
        _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff1b0
                  (lVar3,uVar1,uVar2,0,*(undefined8 *)PTR_DAT_06076ac8);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

