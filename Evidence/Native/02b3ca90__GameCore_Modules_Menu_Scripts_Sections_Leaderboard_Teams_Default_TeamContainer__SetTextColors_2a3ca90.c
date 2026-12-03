/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$SetTextColors
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetTextColors (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this, bool isMyTeam, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$SetTextColors
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetTextColors
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this, bool
   isMyTeam, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetTextColors_2a3ca90
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  plVar4 = *(long **)(param_1 + 0x50);
  if ((param_2 & 1) == 0) {
    puVar5 = (undefined4 *)(param_1 + 0xe8);
    puVar7 = (undefined4 *)(param_1 + 0xec);
    puVar9 = (undefined4 *)(param_1 + 0xf0);
    puVar11 = (undefined4 *)(param_1 + 0xf4);
  }
  else {
    puVar5 = (undefined4 *)(param_1 + 0xa8);
    puVar7 = (undefined4 *)(param_1 + 0xac);
    puVar9 = (undefined4 *)(param_1 + 0xb0);
    puVar11 = (undefined4 *)(param_1 + 0xb4);
  }
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x2a8))
              (*puVar5,*puVar7,*puVar9,*puVar11,plVar4,*(undefined8 *)(*plVar4 + 0x2b0));
    if ((param_2 & 1) == 0) {
      pfVar6 = (float *)(param_1 + 0xc0);
      pfVar8 = (float *)(param_1 + 0xc4);
      pfVar10 = (float *)(param_1 + 200);
      pfVar12 = (float *)(param_1 + 0xcc);
    }
    else {
      pfVar6 = (float *)(param_1 + 0x80);
      pfVar8 = (float *)(param_1 + 0x84);
      pfVar10 = (float *)(param_1 + 0x88);
      pfVar12 = (float *)(param_1 + 0x8c);
    }
    if (*(long *)(param_1 + 0x58) != 0) {
      fVar20 = *pfVar12;
      fVar18 = *pfVar10;
      fVar16 = *pfVar8;
      fVar14 = *pfVar6;
      lVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0
                        (*(long *)(param_1 + 0x58),0);
      puVar1 = PTR_DAT_0606fc98;
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      fVar15 = fVar16;
      fVar17 = fVar18;
      fVar19 = fVar20;
      if ((bRam000000000646dac0 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606fc98);
        FUN_028c25b8(PTR_DAT_06074fb0);
        bRam000000000646dac0 = 1;
      }
      lVar2 = UnityEngine_Component__GetComponent_object__3103db0(lVar3,*(undefined8 *)puVar1);
      puVar1 = PTR_DAT_06074fb0;
      if (lVar2 != 0) {
        fVar13 = (float)UnityEngine_CanvasRenderer__GetColor_5aaf21c(lVar2,0);
        *(float *)(lVar3 + 0x20) = fVar14 * fVar13;
        *(float *)(lVar3 + 0x24) = fVar16 * fVar15;
        *(float *)(lVar3 + 0x28) = fVar18 * fVar17;
        *(float *)(lVar3 + 0x2c) = fVar20 * fVar19;
        plVar4 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                   (lVar3,*(undefined8 *)puVar1);
        if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4e810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar4 + 0x2d8))(plVar4,*(undefined8 *)(*plVar4 + 0x2e0));
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

