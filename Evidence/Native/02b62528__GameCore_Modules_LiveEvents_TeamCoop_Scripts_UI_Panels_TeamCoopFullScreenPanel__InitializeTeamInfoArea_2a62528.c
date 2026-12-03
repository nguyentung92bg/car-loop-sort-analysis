/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$InitializeTeamInfoArea
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__InitializeTeamInfoArea (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$InitializeTeamInfoArea
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__InitializeTeamInfoArea
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__InitializeTeamInfoArea_2a62528
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 auStack_38 [2];
  
                    /* try { // try from 02b62528 to 02c6255f has its CatchHandler @ 02b623dc */
  if ((bRam000000000646e44c & 1) == 0) {
                    /* catch() { ... } // from try @ 02b62524 with catch @ 02b62550 */
    FUN_028c25b8(PTR_DAT_06076ac8);
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02b62560 to 02c62567 has its CatchHandler @ 02b6257c */
    bRam000000000646e44c = 1;
  }
                    /* try { // try from 02b62568 to 02c62573 has its CatchHandler @ 02b623dc */
  lVar2 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
  if (lVar2 != 0) {
                    /* try { // try from 02b62574 to 02c6257b has its CatchHandler @ 02b6257c */
    lVar5 = *(long *)(param_1 + 0x88);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b62560 with catch @ 02b6257c
                       catch(type#2 @ 00000000) { ... } // from try @ 02b62574 with catch @ 02b6257c
                        */
    auStack_38[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(lVar2,0);
    uVar3 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(auStack_38,0);
    auStack_38[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(lVar2,0);
    uVar4 = _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId_2ce3e4c(auStack_38,0);
    puVar1 = PTR_DAT_060711c8;
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff1b0
              (lVar5,uVar3,uVar4,0,*(undefined8 *)PTR_DAT_06076ac8);
    uVar4 = *(undefined8 *)(param_1 + 0x90);
    uVar3 = _Project_Scripts_Backend_Models_TeamInfo__get_Name_2ce42e8(lVar2,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar4,uVar3,0,0);
    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__SetEventScoreText_2a62030
              (param_1);
  }
  return;
}

