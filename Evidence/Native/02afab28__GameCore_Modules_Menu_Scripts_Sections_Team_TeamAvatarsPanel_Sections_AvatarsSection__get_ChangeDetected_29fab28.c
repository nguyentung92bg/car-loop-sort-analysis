/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamAvatarsPanel.Sections.AvatarsSection$$get_ChangeDetected
bool _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_AvatarsSection__get_ChangeDetected (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_AvatarsSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamAvatarsPanel.Sections.AvatarsSection$$get_ChangeDetected
   bool 
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_AvatarsSection__get_ChangeDetected
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_AvatarsSection_o* __this,
   const MethodInfo* method); */

uint _GameCore_Modules_Menu_Scripts_Sections_Team_TeamAvatarsPanel_Sections_AvatarsSection__get_ChangeDetected_29fab28
               (long param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 auStack_18 [2];
  
  lVar2 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
  if (lVar2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 0x48);
    lVar2 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    auStack_18[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(lVar2,0);
    uVar3 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(auStack_18,0);
    uVar1 = System_String__op_Inequality_4d37bc4(uVar4,uVar3,0);
  }
  return uVar1 & 1;
}

