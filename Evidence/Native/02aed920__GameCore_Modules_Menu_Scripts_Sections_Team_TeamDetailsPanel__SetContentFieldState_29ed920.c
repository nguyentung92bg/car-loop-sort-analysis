/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$SetContentFieldState
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetContentFieldState (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, bool show, ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamDetailsPanel$$SetContentFieldState
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetContentFieldState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel_o* __this, bool show,
   ElephantSocial_Team_Team_o* team, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetContentFieldState_29ed920
               (long param_1,uint param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  undefined8 uVar16;
  double dVar17;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((bRam000000000646e06c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06076ac8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06078838);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06078cc0);
    FUN_028c25b8(PTR_DAT_06078cc8);
    FUN_028c25b8(PTR_DAT_06078cd0);
    FUN_028c25b8(PTR_DAT_060727b8);
    FUN_028c25b8(PTR_DAT_06074cd8);
    FUN_028c25b8(PTR_DAT_06078cd8);
    FUN_028c25b8(PTR_DAT_06074cf0);
    bRam000000000646e06c = 1;
  }
  uStack_48 = 0;
  if ((*(long *)(param_1 + 0x128) != 0) &&
     (lVar8 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x128),0),
     lVar8 != 0)) {
    UnityEngine_GameObject__SetActive_5868b78(lVar8,param_2 & 1,0);
    if ((param_2 & 1) == 0) {
      return;
    }
    plVar14 = (long *)(param_1 + 0x58);
    *plVar14 = param_3;
    thunk_FUN_028d9024(plVar14,param_3);
    uVar9 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetMyTeamMemberRole_2cc980c
                      (*plVar14,0);
    *(ulong *)(param_1 + 0x60) = uVar9;
    if ((uVar9 & 0xff) == 0) {
      if (*(char *)(param_1 + 0x6a) == '\0') {
        *(undefined1 *)(param_1 + 0x6a) = 1;
        dVar17 = 0.0;
        lVar8 = *(long *)(param_1 + 0x58);
        if ((lVar8 != 0) && (*(int *)(lVar8 + 0x20) != 0)) {
          dVar17 = (double)*(int *)(lVar8 + 0x24) / (double)*(int *)(lVar8 + 0x20);
        }
        if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) goto LAB_02aede94;
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamInfoOpened_294a930
                  (dVar17,**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),
                   *(undefined8 *)(param_1 + 0x70),0);
      }
    }
    else if (*(char *)(param_1 + 0x69) == '\0') {
      *(undefined1 *)(param_1 + 0x69) = 1;
      if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) goto LAB_02aede94;
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamMemberListOpened_294a874
                (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),0);
    }
    if (*plVar14 != 0) {
      uStack_38 = *(undefined4 *)(*plVar14 + 0x3c);
      lVar8 = *(long *)(param_1 + 0x78);
      uVar10 = _Project_Scripts_Backend_Models_TeamBadgeId__get_BadgeAssetId_2ce3d90(&uStack_38,0);
      uVar11 = _Project_Scripts_Backend_Models_TeamBadgeId__get_FrameAssetId_2ce3e4c(&uStack_38,0);
      uVar9 = _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportSettings__get_IsReportEnabled_29fb128
                        (0);
      uVar16 = 0;
      if ((uVar9 & 1) != 0) {
        uVar16 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
        System_Action___ctor_4e298ac(uVar16,param_1,*(undefined8 *)PTR_DAT_06078cc0,0);
      }
      if (lVar8 != 0) {
        _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff1b0
                  (lVar8,uVar10,uVar11,uVar16,*(undefined8 *)PTR_DAT_06076ac8);
        if ((*(long *)(param_1 + 0x58) != 0) &&
           (plVar12 = *(long **)(param_1 + 0x80), plVar12 != (long *)0x0)) {
          (**(code **)(*plVar12 + 0x558))
                    (plVar12,*(undefined8 *)(*(long *)(param_1 + 0x58) + 0x18),
                     *(undefined8 *)(*plVar12 + 0x560));
          if ((*(long *)(param_1 + 0x58) != 0) &&
             (plVar12 = *(long **)(param_1 + 0x88), plVar12 != (long *)0x0)) {
            (**(code **)(*plVar12 + 0x558))
                      (plVar12,*(undefined8 *)(*(long *)(param_1 + 0x58) + 0x28),
                       *(undefined8 *)(*plVar12 + 0x560));
            plVar15 = *(long **)(param_1 + 0x90);
            plVar12 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
            puVar4 = PTR_DAT_0606e950;
            if (*(long *)(param_1 + 0x58) != 0) {
              uStack_34 = *(undefined4 *)(*(long *)(param_1 + 0x58) + 0x24);
              lVar8 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_34);
              if (plVar12 != (long *)0x0) {
                if ((lVar8 != 0) &&
                   (lVar13 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar12 + 0x40)), lVar13 == 0
                   )) {
LAB_02aede9c:
                  uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                  FUN_028c271c(uVar10,0);
                }
                if ((int)plVar12[3] != 0) {
                  plVar12[4] = lVar8;
                  thunk_FUN_028d9024(plVar12 + 4,lVar8);
                  puVar5 = PTR_DAT_060727b8;
                  if (*(long *)PTR_DAT_060727b8 == 0) {
                    lVar8 = 0;
                  }
                  else {
                    lVar8 = thunk_FUN_0287a254(*(long *)PTR_DAT_060727b8,
                                               *(undefined8 *)(*plVar12 + 0x40));
                    if (lVar8 == 0) goto LAB_02aede9c;
                    lVar8 = *(long *)puVar5;
                  }
                  if (1 < *(uint *)(plVar12 + 3)) {
                    plVar12[5] = lVar8;
                    thunk_FUN_028d9024();
                    if (*plVar14 != 0) {
                      uStack_4c = *(undefined4 *)(*plVar14 + 0x20);
                      lVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&uStack_4c);
                      if ((lVar8 != 0) &&
                         (lVar13 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar12 + 0x40)),
                         lVar13 == 0)) goto LAB_02aede9c;
                      if (*(uint *)(plVar12 + 3) < 3) goto LAB_02aede98;
                      plVar12[6] = lVar8;
                      thunk_FUN_028d9024(plVar12 + 6,lVar8);
                      puVar4 = PTR_DAT_060711c8;
                      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                        FUN_028c272c();
                      }
                      uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                         (plVar12,0);
                      if (plVar15 != (long *)0x0) {
                        (**(code **)(*plVar15 + 0x558))
                                  (plVar15,uVar10,*(undefined8 *)(*plVar15 + 0x560));
                        plVar14 = *(long **)(param_1 + 0x98);
                        uStack_48 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetDisplayScore_2cd8a78
                                              (*(undefined8 *)(param_1 + 0x58),0);
                        uVar10 = System_Int64__ToString_4eb12f0(&uStack_48,0);
                        if (plVar14 != (long *)0x0) {
                          (**(code **)(*plVar14 + 0x558))
                                    (plVar14,uVar10,*(undefined8 *)(*plVar14 + 0x560));
                          if (*(long *)(param_1 + 0x58) != 0) {
                            plVar14 = *(long **)(param_1 + 0xa0);
                            uVar10 = System_Int32__ToString_4eb01e8
                                               (*(long *)(param_1 + 0x58) + 0x34,0);
                            if (plVar14 != (long *)0x0) {
                    /* try { // try from 02aedd70 to 02bedde7 has its CatchHandler @ 02aedd70
                       catch() { ... } // from try @ 02aedd70 with catch @ 02aedd70
                       catch() { ... } // from try @ 02aedfec with catch @ 02aedd70
                       catch() { ... } // from try @ 02aee068 with catch @ 02aedd70
                       catch() { ... } // from try @ 02aee0c4 with catch @ 02aedd70
                       catch() { ... } // from try @ 02aee124 with catch @ 02aedd70 */
                              (**(code **)(*plVar14 + 0x558))
                                        (plVar14,uVar10,*(undefined8 *)(*plVar14 + 0x560));
                              if (*(long *)(param_1 + 0x58) != 0) {
                                plVar14 = *(long **)(param_1 + 0xa8);
                                iVar3 = *(int *)(*(long *)(param_1 + 0x58) + 0x38);
                                if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                                  FUN_028c272c();
                                }
                                bVar6 = iVar3 != 1;
                                puVar1 = (undefined8 *)PTR_DAT_06078cd8;
                                if (bVar6) {
                                  puVar1 = (undefined8 *)PTR_DAT_06078cd0;
                                }
                                puVar2 = (undefined8 *)PTR_DAT_06074cf0;
                                if (bVar6) {
                                  puVar2 = (undefined8 *)PTR_DAT_06074cd8;
                                }
                                uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                                                   (*puVar1,*puVar2,0);
                                if (plVar14 != (long *)0x0) {
                    /* try { // try from 02aedde8 to 02beddeb has its CatchHandler @ 02aee07c */
                    /* try { // try from 02aeddec to 02beddf3 has its CatchHandler @ 02aee088 */
                                  (**(code **)(*plVar14 + 0x558))
                                            (plVar14,uVar10,*(undefined8 *)(*plVar14 + 0x560));
                                  if (*(long *)(param_1 + 0x58) != 0) {
                    /* try { // try from 02aeddf8 to 02beddfb has its CatchHandler @ 02aee078 */
                                    lVar8 = *(long *)(param_1 + 0xb0);
                                    uStack_48 = ElephantSocial_Team_Team__GetStatValue_2c12510
                                                          (*(long *)(param_1 + 0x58),
                                                           *(undefined8 *)PTR_DAT_06078cc8,0);
                    /* try { // try from 02aede18 to 02bede1b has its CatchHandler @ 02aee070 */
                                    uVar10 = System_Int64__ToString_4eb12f0(&uStack_48,0);
                    /* try { // try from 02aede20 to 02bede2b has its CatchHandler @ 02aee074 */
                                    if (lVar8 != 0) {
                                      TMPro_TMP_Text__SetText_5783364(lVar8,uVar10,1,0);
                                      uVar10 = _GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityExtensions__GetActivityType_29e9078
                                                         (*(undefined8 *)(param_1 + 0x58));
                    /* try { // try from 02aede40 to 02bedf0b has its CatchHandler @ 02aee08c */
                                      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetActivityText_29edf98
                                                (param_1,uVar10);
                                      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetButtonStates_29ee138
                                                (param_1,*(undefined1 *)(param_1 + 0x60));
                                      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__InitializeMembersLayout_29ee37c
                                                (param_1);
                                      uVar7 = _Project_Scripts_Backend_Services_TeamServiceExtensions__HasRequestedToJoin_2cd8c84
                                                        (*(undefined8 *)(param_1 + 0x58),0);
                                      _GameCore_Modules_Menu_Scripts_Sections_Team_TeamDetailsPanel__SetJoinButtonVisual_29ee42c
                                                (param_1,~uVar7 & 1);
                                      return;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    goto LAB_02aede94;
                  }
                }
LAB_02aede98:
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
            }
          }
        }
      }
    }
  }
LAB_02aede94:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

