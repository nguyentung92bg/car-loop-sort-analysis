/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopInfoPanel$$InitializeTeamAvatar
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopInfoPanel__InitializeTeamAvatar (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopInfoPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopInfoPanel$$InitializeTeamAvatar
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopInfoPanel__InitializeTeamAvatar
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopInfoPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopInfoPanel__InitializeTeamAvatar_2a64a50
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 auStack_28 [2];
  
                    /* try { // try from 02b64a58 to 02c64a5b has its CatchHandler @ 02b64cbc */
                    /* try { // try from 02b64a5c to 02c64a63 has its CatchHandler @ 02b64ca8 */
                    /* try { // try from 02b64a68 to 02c64a73 has its CatchHandler @ 02b64cac */
  if ((bRam000000000646e45a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ac8);
                    /* try { // try from 02b64a78 to 02c64a83 has its CatchHandler @ 02b64cb0 */
    FUN_028c25b8(PTR_DAT_0607b458);
                    /* try { // try from 02b64a88 to 02c64a93 has its CatchHandler @ 02b64cbc */
    FUN_028c25b8(PTR_DAT_0607b460);
    bRam000000000646e45a = 1;
  }
  puVar1 = PTR_DAT_0607b458;
                    /* try { // try from 02b64a98 to 02c64a9f has its CatchHandler @ 02b64cb8 */
  auStack_28[0] = 0;
  lVar5 = *(long *)(param_1 + 0x58);
  lVar2 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    auStack_28[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(lVar2,0);
    lVar2 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(auStack_28,0);
  }
  lVar6 = *(long *)puVar1;
                    /* try { // try from 02b64adc to 02c64aeb has its CatchHandler @ 02b64ca4 */
  lVar3 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
  lVar4 = 0;
  if (lVar3 != 0) {
    auStack_28[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(lVar3,0);
    lVar4 = _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId_2ce3e4c(auStack_28,0);
  }
  if (lVar5 != 0) {
                    /* try { // try from 02b64b10 to 02c64b13 has its CatchHandler @ 02b64cbc */
                    /* try { // try from 02b64b14 to 02c64b1b has its CatchHandler @ 02b64c98 */
    if (lVar2 != 0) {
      lVar6 = lVar2;
    }
    lVar2 = *(long *)PTR_DAT_0607b460;
    if (lVar4 != 0) {
      lVar2 = lVar4;
    }
                    /* try { // try from 02b64b34 to 02c64b4f has its CatchHandler @ 02b64c9c */
    _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff1b0
              (lVar5,lVar6,lVar2,0,*(undefined8 *)PTR_DAT_06076ac8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

