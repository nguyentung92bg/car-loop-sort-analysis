/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$SetTeamDetails
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__SetTeamDetails (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, int32_t currentCapacity, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$SetTeamDetails
   void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__SetTeamDetails
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, int32_t
   currentCapacity, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__SetTeamDetails_29e2f8c
               (long param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  undefined4 auStack_28 [2];
  
  if ((bRam000000000646e012 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ac8);
    bRam000000000646e012 = 1;
  }
  lVar4 = *(long *)(param_1 + 0x48);
  lVar1 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
  if (lVar1 != 0) {
    auStack_28[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(lVar1,0);
    uVar2 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(auStack_28,0);
    lVar1 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
    if (lVar1 != 0) {
      auStack_28[0] = _Project_Scripts_Backend_Models_TeamInfo__get_Badge_2ce4358(lVar1,0);
      uVar3 = _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId_2ce3e4c(auStack_28,0);
      if (lVar4 != 0) {
        _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff1b0
                  (lVar4,uVar2,uVar3,0,*(undefined8 *)PTR_DAT_06076ac8);
        plVar5 = *(long **)(param_1 + 0x50);
        lVar1 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
        if ((lVar1 != 0) &&
           (uVar2 = _Project_Scripts_Backend_Models_TeamInfo__get_Name_2ce42e8(lVar1,0),
           plVar5 != (long *)0x0)) {
          (**(code **)(*plVar5 + 0x558))(plVar5,uVar2,*(undefined8 *)(*plVar5 + 0x560));
          _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__UpdateCapacityText_29e3088
                    (param_1,param_2);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

