/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$SetHelpText
void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetHelpText (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.Containers.MemberContainer$$SetHelpText
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetHelpText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_Containers_MemberContainer__SetHelpText_29fe710
               (long param_1)

{
  undefined *puVar1;
  byte bVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  if ((bRam000000000646e10b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e10b = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  if (*(long *)(param_1 + 0x158) != 0) {
    uVar12 = *(undefined8 *)(param_1 + 0x80);
    uVar3 = System_Int32__ToString_4eb01e8(*(long *)(param_1 + 0x158) + 0x24,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar12,uVar3,0,0);
    plVar13 = *(long **)(param_1 + 0x80);
    uVar4 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8
                      (*(undefined8 *)(param_1 + 0x158),0);
    if ((uVar4 & 1) == 0) {
      puVar6 = (undefined4 *)(param_1 + 0x128);
      puVar7 = (undefined4 *)(param_1 + 300);
      puVar8 = (undefined4 *)(param_1 + 0x130);
      puVar10 = (undefined4 *)(param_1 + 0x134);
    }
    else {
      puVar6 = (undefined4 *)(param_1 + 0xe0);
      puVar7 = (undefined4 *)(param_1 + 0xe4);
      puVar8 = (undefined4 *)(param_1 + 0xe8);
      puVar10 = (undefined4 *)(param_1 + 0xec);
    }
    if (plVar13 != (long *)0x0) {
      (**(code **)(*plVar13 + 0x2a8))
                (*puVar6,*puVar7,*puVar8,*puVar10,plVar13,*(undefined8 *)(*plVar13 + 0x2b0));
      plVar13 = *(long **)(param_1 + 0x78);
      uVar4 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8
                        (*(undefined8 *)(param_1 + 0x158),0);
      if ((uVar4 & 1) == 0) {
        puVar6 = (undefined4 *)(param_1 + 0x118);
        puVar7 = (undefined4 *)(param_1 + 0x11c);
        pfVar9 = (float *)(param_1 + 0x120);
        pfVar11 = (float *)(param_1 + 0x124);
      }
      else {
        puVar6 = (undefined4 *)(param_1 + 0xd0);
        puVar7 = (undefined4 *)(param_1 + 0xd4);
        pfVar9 = (float *)(param_1 + 0xd8);
        pfVar11 = (float *)(param_1 + 0xdc);
      }
      if (plVar13 != (long *)0x0) {
        fVar18 = *pfVar11;
        fVar16 = *pfVar9;
        (**(code **)(*plVar13 + 0x2a8))(*puVar6,*puVar7,plVar13,*(undefined8 *)(*plVar13 + 0x2b0));
        plVar13 = *(long **)(param_1 + 0x90);
        uVar4 = _Project_Scripts_Backend_Services_TeamServiceExtensions__IsMyMember_2cd8eb8
                          (*(undefined8 *)(param_1 + 0x158),0);
        puVar1 = PTR_DAT_0606d8f8;
        if (plVar13 != (long *)0x0) {
          lVar5 = 0xb8;
          if ((uVar4 & 1) == 0) {
            lVar5 = 0x110;
          }
          lVar5 = *(long *)(param_1 + lVar5);
          if ((bRam0000000006482e91 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606d8f8,lVar5,0);
            bRam0000000006482e91 = 1;
          }
          plVar14 = plVar13 + 0x1b;
          lVar15 = *plVar14;
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar15,0,0);
          if ((uVar4 & 1) == 0) {
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar5,0,0);
            if ((uVar4 & 1) == 0) {
              return;
            }
            if (lVar5 != 0) {
              UnityEngine_Sprite__get_rect_5876590(lVar5,0);
              if (cRam000000000646d32b == '\0') {
                FUN_028c25b8(PTR_DAT_0606f2f8);
                cRam000000000646d32b = '\x01';
              }
              fVar16 = fVar16 - **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
              fVar18 = fVar18 - (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
              *(bool *)(plVar13 + 7) = fVar16 * fVar16 + fVar18 * fVar18 < _UNK_012b59e0;
              uVar3 = UnityEngine_Sprite__get_texture_58766c8(lVar5,0);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar1);
              }
              uVar12 = 0;
LAB_05a53468:
              bVar2 = UnityEngine_Object__op_Equality_58695f4(uVar3,uVar12,0);
              *(byte *)((long)plVar13 + 0x39) = bVar2 & 1;
              plVar13[0x1b] = lVar5;
              thunk_FUN_028d9024(plVar14,lVar5);
              UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0
                        (plVar13);
              (**(code **)(*plVar13 + 0x2d8))(plVar13,*(undefined8 *)(*plVar13 + 0x2e0));
              UnityEngine_UI_Image__TrackSprite_5960340(plVar13);
              return;
            }
          }
          else {
            lVar15 = *plVar14;
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar15,lVar5,0);
            if ((uVar4 & 1) == 0) {
              return;
            }
            if (*plVar14 != 0) {
              UnityEngine_Sprite__get_rect_5876590(*plVar14,0);
              fVar17 = fVar16;
              fVar19 = fVar18;
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
              if ((uVar4 & 1) == 0) {
                if (cRam000000000646d32b == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f2f8);
                  cRam000000000646d32b = '\x01';
                }
                fVar17 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
                fVar19 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
              }
              else {
                if (lVar5 == 0) goto LAB_05a534c4;
                UnityEngine_Sprite__get_rect_5876590(lVar5,0);
              }
              *(bool *)(plVar13 + 7) = fVar16 == fVar17 && fVar18 == fVar19;
              if (plVar13[0x1b] != 0) {
                uVar3 = UnityEngine_Sprite__get_texture_58766c8(plVar13[0x1b],0);
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar1);
                }
                uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
                uVar12 = 0;
                if ((uVar4 & 1) != 0) {
                  if (lVar5 == 0) goto LAB_05a534c4;
                  uVar12 = UnityEngine_Sprite__get_texture_58766c8(lVar5,0);
                }
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

