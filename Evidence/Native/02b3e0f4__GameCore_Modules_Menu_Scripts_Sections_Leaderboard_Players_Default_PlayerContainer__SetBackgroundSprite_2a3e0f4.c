/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Players.Default.PlayerContainer$$SetBackgroundSprite
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer__SetBackgroundSprite (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer_o* __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Players.Default.PlayerContainer$$SetBackgroundSprite
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer__SetBackgroundSprite
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer_o* __this,
   _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer__SetBackgroundSprite_2a3e0f4
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,long *param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  
  puVar2 = PTR_DAT_0607a5e0;
  puVar1 = PTR_DAT_060710f8;
  if ((bRam000000000646e2ff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a6b8);
    FUN_028c25b8(PTR_DAT_0607a5e0);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_0607a5e8);
    FUN_028c25b8(PTR_DAT_0607a5f0);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    bRam000000000646e2ff = 1;
  }
  lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_0607a5e8;
  puVar2 = PTR_DAT_0606ecf8;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar5 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    uVar13 = *(undefined8 *)puVar3;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    uVar13 = System_Type__GetTypeFromHandle_4ec1964(uVar13,0);
    if (param_6 != (long *)0x0) {
      lVar9 = *param_6;
      uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_0607a6b8) {
            puVar7 = (undefined8 *)(lVar9 + (long)(*piVar12 + 3) * 0x10 + 0x138);
            goto LAB_02b3e234;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(param_6,*(long *)PTR_DAT_0607a6b8,3);
LAB_02b3e234:
      uVar11 = (*(code *)*puVar7)(param_6,puVar7[1]);
      if (lVar6 != 0) {
        lVar9 = 0xf8;
        if ((uVar11 & 1) == 0) {
          lVar9 = 0x100;
        }
        plVar8 = (long *)_GameCore_Scripts_UI_StylizedAssets_Assets_GameMode_GameModeAssetCatalog__GetAsset_2d2308c
                                   (lVar6,uVar5 & 1,uVar13,*(undefined8 *)(param_5 + lVar9),0);
        puVar1 = PTR_DAT_0606d8f8;
        if (plVar8 == (long *)0x0) {
          return;
        }
        bVar4 = *(byte *)(*(long *)PTR_DAT_0607a5f0 + 0x130);
        if (*(byte *)(*plVar8 + 0x130) < bVar4) {
          return;
        }
        if (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar4 * 8 + -8) != *(long *)PTR_DAT_0607a5f0
           ) {
          return;
        }
        plVar10 = *(long **)(param_5 + 0x38);
        if (plVar10 != (long *)0x0) {
          lVar6 = plVar8[3];
          if ((bRam0000000006482e91 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606d8f8,lVar6,0);
            bRam0000000006482e91 = 1;
          }
          plVar8 = plVar10 + 0x1b;
          lVar9 = *plVar8;
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar11 = UnityEngine_Object__op_Inequality_58688bc(lVar9,0,0);
          if ((uVar11 & 1) == 0) {
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar11 = UnityEngine_Object__op_Inequality_58688bc(lVar6,0,0);
            if ((uVar11 & 1) == 0) {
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
              *(bool *)(plVar10 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
              uVar13 = UnityEngine_Sprite__get_texture_58766c8(lVar6,0);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar1);
              }
              uVar14 = 0;
LAB_05a53468:
              bVar4 = UnityEngine_Object__op_Equality_58695f4(uVar13,uVar14,0);
              *(byte *)((long)plVar10 + 0x39) = bVar4 & 1;
              plVar10[0x1b] = lVar6;
              thunk_FUN_028d9024(plVar8,lVar6);
              UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0
                        (plVar10);
              (**(code **)(*plVar10 + 0x2d8))(plVar10,*(undefined8 *)(*plVar10 + 0x2e0));
              UnityEngine_UI_Image__TrackSprite_5960340(plVar10);
              return;
            }
          }
          else {
            lVar9 = *plVar8;
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar11 = UnityEngine_Object__op_Inequality_58688bc(lVar9,lVar6,0);
            if ((uVar11 & 1) == 0) {
              return;
            }
            if (*plVar8 != 0) {
              UnityEngine_Sprite__get_rect_5876590(*plVar8,0);
              fVar15 = param_3;
              fVar16 = param_4;
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar11 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
              if ((uVar11 & 1) == 0) {
                if (cRam000000000646d32b == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f2f8);
                  cRam000000000646d32b = '\x01';
                }
                fVar15 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
                fVar16 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
              }
              else {
                if (lVar6 == 0) goto LAB_05a534c4;
                UnityEngine_Sprite__get_rect_5876590(lVar6,0);
              }
              *(bool *)(plVar10 + 7) = param_3 == fVar15 && param_4 == fVar16;
              if (plVar10[0x1b] != 0) {
                uVar13 = UnityEngine_Sprite__get_texture_58766c8(plVar10[0x1b],0);
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar1);
                }
                uVar11 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
                uVar14 = 0;
                if ((uVar11 & 1) != 0) {
                  if (lVar6 == 0) goto LAB_05a534c4;
                  uVar14 = UnityEngine_Sprite__get_texture_58766c8(lVar6,0);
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

