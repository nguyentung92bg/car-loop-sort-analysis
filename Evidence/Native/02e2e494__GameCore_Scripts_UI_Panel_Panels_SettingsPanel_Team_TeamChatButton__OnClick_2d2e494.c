/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.Team.TeamChatButton$$OnClick
void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__OnClick (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.Team.TeamChatButton$$OnClick
   void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__OnClick
   (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__OnClick_2d2e494
               (long param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float *pfVar13;
  float *pfVar14;
  long *plVar15;
  long lVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  puVar2 = PTR_DAT_060713c8;
  if ((bRam000000000646fc64 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646fc64 = 1;
  }
  uVar10 = _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__get_Enabled_2d2e154
                     ();
  _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__set_Enabled_2d2e1a4
            (uVar10,~(uint)uVar10 & 1);
  lVar16 = **(long **)(*(long *)puVar2 + 0xb8);
  uVar6 = _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__get_Enabled_2d2e154()
  ;
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTeamChatStatusChanged_294b530
            (lVar16,uVar6 & 1,0);
  puVar3 = PTR_DAT_060711c8;
  puVar2 = PTR_DAT_0606da70;
  if ((bRam000000000646fc63 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0608a500);
    FUN_028c25b8(PTR_DAT_0608a508);
    FUN_028c25b8(PTR_DAT_0608a510);
    FUN_028c25b8(PTR_DAT_0608a518);
    bRam000000000646fc63 = 1;
  }
  puVar4 = PTR_DAT_0608a508;
  plVar15 = *(long **)(param_1 + 0x20);
  plVar7 = (long *)FUN_028c269c(*(undefined8 *)puVar2,3);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar3);
  }
  lVar16 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                     (*(undefined8 *)puVar4,0,0);
  if (plVar7 == (long *)0x0) goto LAB_02e2e480;
  if ((lVar16 != 0) &&
     (lVar8 = thunk_FUN_0287a254(lVar16,*(undefined8 *)(*plVar7 + 0x40)), lVar8 == 0)) {
LAB_02e2e488:
    uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar10,0);
  }
  puVar2 = PTR_DAT_0608a500;
  if ((int)plVar7[3] != 0) {
    plVar7[4] = lVar16;
    thunk_FUN_028d9024(plVar7 + 4,lVar16);
    lVar16 = *(long *)puVar2;
    if (lVar16 == 0) {
      lVar16 = 0;
    }
    else {
      lVar16 = thunk_FUN_0287a254(lVar16,*(undefined8 *)(*plVar7 + 0x40));
      if (lVar16 == 0) goto LAB_02e2e488;
      lVar16 = *(long *)puVar2;
    }
    puVar2 = PTR_DAT_0608a518;
    puVar1 = (undefined8 *)PTR_DAT_0608a510;
    if (1 < *(uint *)(plVar7 + 3)) {
      plVar7[5] = lVar16;
      thunk_FUN_028d9024();
      uVar9 = _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__get_Enabled_2d2e154
                        ();
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar3);
      }
      if ((uVar9 & 1) == 0) {
        puVar1 = (undefined8 *)puVar2;
      }
      lVar16 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar1,0,0);
      if ((lVar16 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar16,*(undefined8 *)(*plVar7 + 0x40)), lVar8 == 0))
      goto LAB_02e2e488;
      if (2 < *(uint *)(plVar7 + 3)) {
        plVar7[6] = lVar16;
        thunk_FUN_028d9024(plVar7 + 6,lVar16);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                           (plVar7,0);
        if (plVar15 != (long *)0x0) {
          (**(code **)(*plVar15 + 0x558))(plVar15,uVar10,*(undefined8 *)(*plVar15 + 0x560));
          lVar16 = *(long *)(param_1 + 0x20);
          uVar9 = _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__get_Enabled_2d2e154
                            ();
          if ((uVar9 & 1) == 0) {
            puVar11 = (undefined4 *)(param_1 + 0x50);
            puVar12 = (undefined4 *)(param_1 + 0x54);
            pfVar13 = (float *)(param_1 + 0x58);
            pfVar14 = (float *)(param_1 + 0x5c);
          }
          else {
            puVar11 = (undefined4 *)(param_1 + 0x38);
            puVar12 = (undefined4 *)(param_1 + 0x3c);
            pfVar13 = (float *)(param_1 + 0x40);
            pfVar14 = (float *)(param_1 + 0x44);
          }
          if (lVar16 != 0) {
            fVar20 = *pfVar14;
            fVar18 = *pfVar13;
            _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateUnderlayColor_294ead8
                      (*puVar11,*puVar12,lVar16,0);
            plVar7 = *(long **)(param_1 + 0x28);
            uVar9 = _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__get_Enabled_2d2e154
                              ();
            puVar2 = PTR_DAT_0606d8f8;
            if (plVar7 != (long *)0x0) {
              lVar16 = 0x30;
              if ((uVar9 & 1) == 0) {
                lVar16 = 0x48;
              }
              lVar16 = *(long *)(param_1 + lVar16);
              if ((bRam0000000006482e91 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_0606d8f8,lVar16,0);
                bRam0000000006482e91 = 1;
              }
              plVar15 = plVar7 + 0x1b;
              lVar8 = *plVar15;
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar9 = UnityEngine_Object__op_Inequality_58688bc(lVar8,0,0);
              if ((uVar9 & 1) == 0) {
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar9 = UnityEngine_Object__op_Inequality_58688bc(lVar16,0,0);
                if ((uVar9 & 1) == 0) {
                  return;
                }
                if (lVar16 != 0) {
                  UnityEngine_Sprite__get_rect_5876590(lVar16,0);
                  if (cRam000000000646d32b == '\0') {
                    FUN_028c25b8(PTR_DAT_0606f2f8);
                    cRam000000000646d32b = '\x01';
                  }
                  fVar18 = fVar18 - **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
                  fVar20 = fVar20 - (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
                  *(bool *)(plVar7 + 7) = fVar18 * fVar18 + fVar20 * fVar20 < _UNK_012b59e0;
                  uVar10 = UnityEngine_Sprite__get_texture_58766c8(lVar16,0);
                  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar2);
                  }
                  uVar17 = 0;
LAB_05a53468:
                  bVar5 = UnityEngine_Object__op_Equality_58695f4(uVar10,uVar17,0);
                  *(byte *)((long)plVar7 + 0x39) = bVar5 & 1;
                  plVar7[0x1b] = lVar16;
                  thunk_FUN_028d9024(plVar15,lVar16);
                  UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0
                            (plVar7);
                  (**(code **)(*plVar7 + 0x2d8))(plVar7,*(undefined8 *)(*plVar7 + 0x2e0));
                  UnityEngine_UI_Image__TrackSprite_5960340(plVar7);
                  return;
                }
              }
              else {
                lVar8 = *plVar15;
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar9 = UnityEngine_Object__op_Inequality_58688bc(lVar8,lVar16,0);
                if ((uVar9 & 1) == 0) {
                  return;
                }
                if (*plVar15 != 0) {
                  UnityEngine_Sprite__get_rect_5876590(*plVar15,0);
                  fVar19 = fVar18;
                  fVar21 = fVar20;
                  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  uVar9 = UnityEngine_Object__op_Implicit_586c418(lVar16,0);
                  if ((uVar9 & 1) == 0) {
                    if (cRam000000000646d32b == '\0') {
                      FUN_028c25b8(PTR_DAT_0606f2f8);
                      cRam000000000646d32b = '\x01';
                    }
                    fVar19 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
                    fVar21 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
                  }
                  else {
                    if (lVar16 == 0) goto LAB_05a534c4;
                    UnityEngine_Sprite__get_rect_5876590(lVar16,0);
                  }
                  *(bool *)(plVar7 + 7) = fVar18 == fVar19 && fVar20 == fVar21;
                  if (plVar7[0x1b] != 0) {
                    uVar10 = UnityEngine_Sprite__get_texture_58766c8(plVar7[0x1b],0);
                    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                      FUN_028c272c(*(long *)puVar2);
                    }
                    uVar9 = UnityEngine_Object__op_Implicit_586c418(lVar16,0);
                    uVar17 = 0;
                    if ((uVar9 & 1) != 0) {
                      if (lVar16 == 0) goto LAB_05a534c4;
                      uVar17 = UnityEngine_Sprite__get_texture_58766c8(lVar16,0);
                    }
                    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    goto LAB_05a53468;
                  }
                }
              }
LAB_05a534c4:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
LAB_02e2e480:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

