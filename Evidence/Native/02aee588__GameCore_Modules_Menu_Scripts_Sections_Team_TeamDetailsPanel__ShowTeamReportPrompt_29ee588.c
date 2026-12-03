/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$ShowTeamReportPrompt
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__ShowTeamReportPrompt (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$ShowTeamReportPrompt
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__ShowTeamReportPrompt
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__ShowTeamReportPrompt_29ee588
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 auStack_38 [2];
  
  if ((bRam000000000646e06d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06076bd8);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646e06d = 1;
  }
  if (*(long *)(param_1 + 0x58) != 0) {
    auStack_38[0] = *(undefined4 *)(*(long *)(param_1 + 0x58) + 0x3c);
    if (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) {
      lVar2 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0x2720,0,0,0,0,0,
                         *(undefined8 *)PTR_DAT_06076bd8);
      if (*(long *)(param_1 + 0x58) != 0) {
        uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x58) + 0x10);
        uVar3 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(auStack_38,0);
        uVar4 = _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId_2ce3e4c(auStack_38,0);
        if (*(long *)(param_1 + 0x58) != 0) {
          uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget__ForTeam_29fb404
                            (uVar6,uVar3,uVar4,*(undefined8 *)(*(long *)(param_1 + 0x58) + 0x18),0);
          if (*(long *)(param_1 + 0x78) != 0) {
            plVar5 = (long *)UnityEngine_Component__get_transform_58657bc
                                       (*(long *)(param_1 + 0x78),0);
            puVar1 = PTR_DAT_06070a98;
            if (*(long *)(param_1 + 0x128) != 0) {
              UnityEngine_Transform__get_position_5873c08(*(long *)(param_1 + 0x128),0);
              uStack_48 = 0;
              uStack_40 = 0;
              System_Nullable_Vector3____ctor_37dc328(&uStack_48,*(undefined8 *)puVar1);
              uVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
              if (lVar2 != 0) {
                if (plVar5 != (long *)0x0) {
                  if (*plVar5 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2bcc(plVar5);
                  }
                }
                _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportPrompt__Show_29fba24
                          (lVar2,uVar3,plVar5,0,uStack_48,uStack_40,uVar4,0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

