/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.Containers.TeamContainer$$SetTeamAvatar
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__SetTeamAvatar (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.Containers.TeamContainer$$SetTeamAvatar
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__SetTeamAvatar
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_Containers_TeamContainer__SetTeamAvatar_29fa5a4
               (long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 auStack_18 [2];
  
  if ((bRam000000000646e0d6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ac8);
    bRam000000000646e0d6 = 1;
  }
  if (*(long *)(param_1 + 0x50) != 0) {
    lVar3 = *(long *)(param_1 + 0x40);
                    /* try { // try from 02afa5e0 to 02bfa5ef has its CatchHandler @ 02afa5f0 */
    auStack_18[0] =
         _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(*(long *)(param_1 + 0x50),0);
                    /* catch() { ... } // from try @ 02afa4fc with catch @ 02afa5f0
                       catch() { ... } // from try @ 02afa5e0 with catch @ 02afa5f0 */
    uVar1 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(auStack_18,0);
                    /* try { // try from 02afa5f4 to 02bfa5f7 has its CatchHandler @ 02afa600 */
                    /* try { // try from 02afa5f8 to 02bfa603 has its CatchHandler @ 02afa16c */
    if (*(long *)(param_1 + 0x50) != 0) {
                    /* catch() { ... } // from try @ 02afa5f4 with catch @ 02afa600 */
      auStack_18[0] =
           _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(*(long *)(param_1 + 0x50),0);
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

