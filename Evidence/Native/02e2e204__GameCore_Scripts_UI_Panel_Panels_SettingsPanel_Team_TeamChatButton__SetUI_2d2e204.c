/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.Team.TeamChatButton$$SetUI
void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__SetUI (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.SettingsPanel.Team.TeamChatButton$$SetUI
   void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__SetUI
   (_GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__SetUI_2d2e204
               (long param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float *pfVar13;
  float *pfVar14;
  long *plVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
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
  plVar6 = (long *)FUN_028c269c(*(undefined8 *)puVar2,3);
                    /* try { // try from 02e2e29c to 02f2e29f has its CatchHandler @ 02e2e54c */
                    /* try { // try from 02e2e2a0 to 02f2e2a7 has its CatchHandler @ 02e2e55c */
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    /* try { // try from 02e2e2b0 to 02f2e2bb has its CatchHandler @ 02e2e554 */
    FUN_028c272c(*(long *)puVar3);
  }
  lVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)puVar4,0,0);
  if (plVar6 == (long *)0x0) goto LAB_02e2e480;
  if ((lVar7 != 0) &&
     (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
LAB_02e2e488:
    uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar10,0);
  }
  puVar2 = PTR_DAT_0608a500;
  if ((int)plVar6[3] != 0) {
                    /* try { // try from 02e2e2ec to 02f2e30b has its CatchHandler @ 02e2e564 */
    plVar6[4] = lVar7;
    thunk_FUN_028d9024(plVar6 + 4,lVar7);
    lVar7 = *(long *)puVar2;
    if (lVar7 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40));
      if (lVar7 == 0) goto LAB_02e2e488;
      lVar7 = *(long *)puVar2;
    }
    puVar2 = PTR_DAT_0608a518;
    puVar1 = (undefined8 *)PTR_DAT_0608a510;
                    /* try { // try from 02e2e328 to 02f2e32f has its CatchHandler @ 02e2e550 */
    if (1 < *(uint *)(plVar6 + 3)) {
      plVar6[5] = lVar7;
                    /* try { // try from 02e2e34c to 02f2e353 has its CatchHandler @ 02e2e548 */
      thunk_FUN_028d9024();
      uVar9 = _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__get_Enabled_2d2e154
                        ();
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    /* try { // try from 02e2e364 to 02f2e36f has its CatchHandler @ 02e2e544 */
        FUN_028c272c(*(long *)puVar3);
      }
      if ((uVar9 & 1) == 0) {
        puVar1 = (undefined8 *)puVar2;
      }
      lVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar1,0,0);
      if ((lVar7 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
      goto LAB_02e2e488;
      if (2 < *(uint *)(plVar6 + 3)) {
        plVar6[6] = lVar7;
                    /* try { // try from 02e2e3b8 to 02f2e437 has its CatchHandler @ 02e2e568 */
        thunk_FUN_028d9024(plVar6 + 6,lVar7);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                           (plVar6,0);
        if (plVar15 != (long *)0x0) {
          (**(code **)(*plVar15 + 0x558))(plVar15,uVar10,*(undefined8 *)(*plVar15 + 0x560));
          lVar7 = *(long *)(param_1 + 0x20);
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
          if (lVar7 != 0) {
            fVar19 = *pfVar14;
            fVar17 = *pfVar13;
            _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateUnderlayColor_294ead8
                      (*puVar11,*puVar12,lVar7,0);
            plVar6 = *(long **)(param_1 + 0x28);
            uVar9 = _GameCore_Scripts_UI_Panel_Panels_SettingsPanel_Team_TeamChatButton__get_Enabled_2d2e154
                              ();
            puVar2 = PTR_DAT_0606d8f8;
            if (plVar6 != (long *)0x0) {
              lVar7 = 0x30;
              if ((uVar9 & 1) == 0) {
                lVar7 = 0x48;
              }
              lVar7 = *(long *)(param_1 + lVar7);
                    /* try { // try from 02e2e46c to 02f2e46f has its CatchHandler @ 02e2e54c */
                    /* try { // try from 02e2e470 to 02f2e53b has its CatchHandler @ 02e2e1f4 */
              if ((bRam0000000006482e91 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_0606d8f8,lVar7,0);
                bRam0000000006482e91 = 1;
              }
              plVar15 = plVar6 + 0x1b;
              lVar8 = *plVar15;
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar9 = UnityEngine_Object__op_Inequality_58688bc(lVar8,0,0);
              if ((uVar9 & 1) == 0) {
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar9 = UnityEngine_Object__op_Inequality_58688bc(lVar7,0,0);
                if ((uVar9 & 1) == 0) {
                  return;
                }
                if (lVar7 != 0) {
                  UnityEngine_Sprite__get_rect_5876590(lVar7,0);
                  if (cRam000000000646d32b == '\0') {
                    FUN_028c25b8(PTR_DAT_0606f2f8);
                    cRam000000000646d32b = '\x01';
                  }
                  fVar17 = fVar17 - **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
                  fVar19 = fVar19 - (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
                  *(bool *)(plVar6 + 7) = fVar17 * fVar17 + fVar19 * fVar19 < _UNK_012b59e0;
                  uVar10 = UnityEngine_Sprite__get_texture_58766c8(lVar7,0);
                  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar2);
                  }
                  uVar16 = 0;
LAB_05a53468:
                  bVar5 = UnityEngine_Object__op_Equality_58695f4(uVar10,uVar16,0);
                  *(byte *)((long)plVar6 + 0x39) = bVar5 & 1;
                  plVar6[0x1b] = lVar7;
                  thunk_FUN_028d9024(plVar15,lVar7);
                  UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0
                            (plVar6);
                  (**(code **)(*plVar6 + 0x2d8))(plVar6,*(undefined8 *)(*plVar6 + 0x2e0));
                  UnityEngine_UI_Image__TrackSprite_5960340(plVar6);
                  return;
                }
              }
              else {
                lVar8 = *plVar15;
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar9 = UnityEngine_Object__op_Inequality_58688bc(lVar8,lVar7,0);
                if ((uVar9 & 1) == 0) {
                  return;
                }
                if (*plVar15 != 0) {
                  UnityEngine_Sprite__get_rect_5876590(*plVar15,0);
                  fVar18 = fVar17;
                  fVar20 = fVar19;
                  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  uVar9 = UnityEngine_Object__op_Implicit_586c418(lVar7,0);
                  if ((uVar9 & 1) == 0) {
                    if (cRam000000000646d32b == '\0') {
                      FUN_028c25b8(PTR_DAT_0606f2f8);
                      cRam000000000646d32b = '\x01';
                    }
                    fVar18 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
                    fVar20 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
                  }
                  else {
                    if (lVar7 == 0) goto LAB_05a534c4;
                    UnityEngine_Sprite__get_rect_5876590(lVar7,0);
                  }
                  *(bool *)(plVar6 + 7) = fVar17 == fVar18 && fVar19 == fVar20;
                  if (plVar6[0x1b] != 0) {
                    uVar10 = UnityEngine_Sprite__get_texture_58766c8(plVar6[0x1b],0);
                    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                      FUN_028c272c(*(long *)puVar2);
                    }
                    uVar9 = UnityEngine_Object__op_Implicit_586c418(lVar7,0);
                    uVar16 = 0;
                    if ((uVar9 & 1) != 0) {
                      if (lVar7 == 0) goto LAB_05a534c4;
                      uVar16 = UnityEngine_Sprite__get_texture_58766c8(lVar7,0);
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

