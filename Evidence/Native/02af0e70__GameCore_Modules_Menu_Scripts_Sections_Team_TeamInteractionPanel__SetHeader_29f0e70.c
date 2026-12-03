/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$SetHeader
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetHeader (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$SetHeader
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetHeader
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetHeader_29f0e70
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined4 auStack_38 [2];
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e08b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ac8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e08b = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_06078700;
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
  if (lVar3 != 0) {
    lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078700);
    if (lVar3 != 0) {
      auStack_38[0] =
           _Project_Scripts_Backend_Services_TeamService__get_MyTeamBadge_2cc6b58(lVar3,0);
      lVar3 = *(long *)(param_1 + 0x28);
      uVar4 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(auStack_38,0);
      uVar5 = _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId_2ce3e4c(auStack_38,0);
      if (lVar3 != 0) {
        _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff1b0
                  (lVar3,uVar4,uVar5,0,*(undefined8 *)PTR_DAT_06076ac8);
        plVar6 = *(long **)(param_1 + 0x30);
        if (cRam000000000646e0a3 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646e0a3 = '\x01';
        }
        lVar3 = *(long *)puVar1;
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
          lVar3 = *(long *)puVar1;
        }
        lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
        if (((lVar3 != 0) &&
            (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)puVar2), lVar3 != 0
            )) && (uVar4 = _Project_Scripts_Backend_Services_TeamService__get_MyTeamName_2cc6b1c
                                     (lVar3,0), plVar6 != (long *)0x0)) {
          (**(code **)(*plVar6 + 0x558))(plVar6,uVar4,*(undefined8 *)(*plVar6 + 0x560));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

