/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$SetBackgroundSprite
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetBackgroundSprite (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this, bool isMyTeam, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$SetBackgroundSprite
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetBackgroundSprite
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this, bool
   isMyTeam, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetBackgroundSprite_2a3cb44
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,ulong param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  
  puVar2 = PTR_DAT_0607a5e0;
  puVar1 = PTR_DAT_060710f8;
  if ((bRam000000000646e2f1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a5e0);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_0607a5e8);
    FUN_028c25b8(PTR_DAT_0607a5f0);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    bRam000000000646e2f1 = 1;
  }
  lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_0607a5e8;
  puVar2 = PTR_DAT_0606ecf8;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar5 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    uVar11 = *(undefined8 *)puVar3;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
    if (lVar6 != 0) {
      lVar10 = 0xa0;
      if ((param_6 & 1) == 0) {
        lVar10 = 0xe0;
      }
      plVar7 = (long *)_GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_GameModeAssetCatalog__GetAsset_2d2308c
                                 (lVar6,uVar5 & 1,uVar11,*(undefined8 *)(param_5 + lVar10),0);
      puVar1 = PTR_DAT_0606d8f8;
      if (plVar7 == (long *)0x0) {
        return;
      }
      bVar4 = *(byte *)(*(long *)PTR_DAT_0607a5f0 + 0x130);
      if (*(byte *)(*plVar7 + 0x130) < bVar4) {
        return;
      }
      if (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar4 * 8 + -8) != *(long *)PTR_DAT_0607a5f0)
      {
        return;
      }
      plVar9 = *(long **)(param_5 + 0x38);
      if (plVar9 != (long *)0x0) {
        lVar6 = plVar7[3];
        if ((bRam0000000006482e91 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d8f8,lVar6,0);
          bRam0000000006482e91 = 1;
        }
        plVar7 = plVar9 + 0x1b;
        lVar10 = *plVar7;
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar8 = UnityEngine_Object__op_Inequality_58688bc(lVar10,0,0);
        if ((uVar8 & 1) == 0) {
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar8 = UnityEngine_Object__op_Inequality_58688bc(lVar6,0,0);
          if ((uVar8 & 1) == 0) {
            return;
          }
          if (lVar6 != 0) {
            UnityEngine_Sprite__get_rect_5876590(lVar6,0);
            if (cRam000000000646d32b == '\0') {
              FUN_028c25b8(PTR_DAT_0606f2f8);
              cRam000000000646d32b = '\x01';
            }
            param_3 = param_3 - **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
            param_4 = param_4 - (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
            *(bool *)(plVar9 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
            uVar11 = UnityEngine_Sprite__get_texture_58766c8(lVar6,0);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar1);
            }
            uVar12 = 0;
LAB_05a53468:
            bVar4 = UnityEngine_Object__op_Equality_58695f4(uVar11,uVar12,0);
            *(byte *)((long)plVar9 + 0x39) = bVar4 & 1;
            plVar9[0x1b] = lVar6;
            thunk_FUN_028d9024(plVar7,lVar6);
            UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0(plVar9)
            ;
            (**(code **)(*plVar9 + 0x2d8))(plVar9,*(undefined8 *)(*plVar9 + 0x2e0));
            UnityEngine_UI_Image__TrackSprite_5960340(plVar9);
            return;
          }
        }
        else {
          lVar10 = *plVar7;
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar8 = UnityEngine_Object__op_Inequality_58688bc(lVar10,lVar6,0);
          if ((uVar8 & 1) == 0) {
            return;
          }
          if (*plVar7 != 0) {
            UnityEngine_Sprite__get_rect_5876590(*plVar7,0);
            fVar13 = param_3;
            fVar14 = param_4;
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar8 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
            if ((uVar8 & 1) == 0) {
              if (cRam000000000646d32b == '\0') {
                FUN_028c25b8(PTR_DAT_0606f2f8);
                cRam000000000646d32b = '\x01';
              }
              fVar13 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
              fVar14 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
            }
            else {
              if (lVar6 == 0) goto LAB_05a534c4;
              UnityEngine_Sprite__get_rect_5876590(lVar6,0);
            }
            *(bool *)(plVar9 + 7) = param_3 == fVar13 && param_4 == fVar14;
            if (plVar9[0x1b] != 0) {
              uVar11 = UnityEngine_Sprite__get_texture_58766c8(plVar9[0x1b],0);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar1);
              }
              uVar8 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
              uVar12 = 0;
              if ((uVar8 & 1) != 0) {
                if (lVar6 == 0) goto LAB_05a534c4;
                uVar12 = UnityEngine_Sprite__get_texture_58766c8(lVar6,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

