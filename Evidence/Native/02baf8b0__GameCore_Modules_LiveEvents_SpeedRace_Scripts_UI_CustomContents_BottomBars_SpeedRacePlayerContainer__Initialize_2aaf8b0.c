/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$Initialize
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__Initialize (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o* __this, int32_t index, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, bool isInDangerZone, int32_t targetScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$Initialize
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__Initialize
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o*
   __this, int32_t index, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, bool isInDangerZone,
   int32_t targetScore, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__Initialize_2aaf8b0
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4,
               long param_5,int param_6,long *param_7,uint param_8,int param_9)

{
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  
  if ((bRam000000000646e6a1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a6b8);
    bRam000000000646e6a1 = 1;
  }
  *(long *)(param_5 + 0xd8) = (long)param_7;
  thunk_FUN_028d9024((long *)(param_5 + 0xd8),param_7);
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetRank_2aafa8c
            (param_5,param_6 + 1,param_7);
                    /* try { // try from 02baf924 to 02caf933 has its CatchHandler @ 02bafbdc */
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetBackgroundSprite_2aafb58
            (param_5,param_7,param_8 & 1);
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetUsername_2aafc40
            (param_5,param_7,param_8 & 1);
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetAvatar_2aafdfc
            (param_5,param_7);
  puVar1 = PTR_DAT_0607a6b8;
  if (param_7 != (long *)0x0) {
    lVar7 = *param_7;
                    /* try { // try from 02baf950 to 02caf953 has its CatchHandler @ 02bafbc8 */
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    /* try { // try from 02baf958 to 02caf963 has its CatchHandler @ 02bafbd4 */
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607a6b8) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
          goto LAB_02baf9a0;
        }
        uVar9 = uVar9 - 1;
                    /* try { // try from 02baf978 to 02cafa0b has its CatchHandler @ 02bafbf0 */
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_7,*(long *)PTR_DAT_0607a6b8,4);
LAB_02baf9a0:
    iVar3 = (*(code *)*puVar5)(param_7,puVar5[1]);
    if (*(long *)(param_5 + 0x50) != 0) {
      UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_5 + 0x50),iVar3 == param_9,0);
      if (iVar3 == param_9) {
        return;
      }
      lVar7 = *param_7;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
            goto LAB_02bafa38;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_7,*(long *)puVar1,4);
                    /* try { // try from 02bafa24 to 02cafa53 has its CatchHandler @ 02bafbf4 */
LAB_02bafa38:
      uVar4 = (*(code *)*puVar5)(param_7,puVar5[1]);
      _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetScoreText_2aaffac
                (param_5,uVar4,param_9);
                    /* try { // try from 02bafa54 to 02cafb0b has its CatchHandler @ 02baf668 */
      _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetScoreTextUnderlayColor_2ab0164
                (param_5,param_7,param_8 & 1);
      if ((bRam000000000646e6a9 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0607a6b8);
        bRam000000000646e6a9 = 1;
      }
      plVar11 = *(long **)(param_5 + 0x28);
      if ((param_8 & 1) == 0) {
        if (param_7 == (long *)0x0) {
LAB_02bb0360:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar7 = *param_7;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607a6b8) {
              puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 3) * 0x10 + 0x138);
              goto LAB_02bb0324;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(param_7,*(long *)PTR_DAT_0607a6b8,3);
LAB_02bb0324:
        uVar9 = (*(code *)*puVar5)(param_7,puVar5[1]);
        if (plVar11 == (long *)0x0) goto LAB_02bb0360;
        plVar8 = (long *)(param_5 + 0x68);
        if ((uVar9 & 1) == 0) {
          plVar8 = (long *)(param_5 + 0xa0);
        }
      }
      else {
        if (plVar11 == (long *)0x0) goto LAB_02bb0360;
        plVar8 = (long *)(param_5 + 0xc0);
      }
      puVar1 = PTR_DAT_0606d8f8;
      lVar7 = *plVar8;
      if ((bRam0000000006482e91 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8,lVar7,0);
        bRam0000000006482e91 = 1;
      }
      plVar8 = plVar11 + 0x1b;
      lVar12 = *plVar8;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = UnityEngine_Object__op_Inequality_58688bc(lVar12,0,0);
      if ((uVar9 & 1) == 0) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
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
          param_3 = param_3 - **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
          param_4 = param_4 - (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
          *(bool *)(plVar11 + 7) = param_3 * param_3 + param_4 * param_4 < _UNK_012b59e0;
          uVar6 = UnityEngine_Sprite__get_texture_58766c8(lVar7,0);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          uVar13 = 0;
LAB_05a53468:
          bVar2 = UnityEngine_Object__op_Equality_58695f4(uVar6,uVar13,0);
          *(byte *)((long)plVar11 + 0x39) = bVar2 & 1;
          plVar11[0x1b] = lVar7;
          thunk_FUN_028d9024(plVar8,lVar7);
          UnityEngine_UI_Image___set_sprite_g__ResetAlphaHitThresholdIfNeeded_11_0_59602b0(plVar11);
          (**(code **)(*plVar11 + 0x2d8))(plVar11,*(undefined8 *)(*plVar11 + 0x2e0));
          UnityEngine_UI_Image__TrackSprite_5960340(plVar11);
          return;
        }
      }
      else {
        lVar12 = *plVar8;
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar9 = UnityEngine_Object__op_Inequality_58688bc(lVar12,lVar7,0);
        if ((uVar9 & 1) == 0) {
          return;
        }
        if (*plVar8 != 0) {
          UnityEngine_Sprite__get_rect_5876590(*plVar8,0);
          fVar14 = param_3;
          fVar15 = param_4;
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar9 = UnityEngine_Object__op_Implicit_586c418(lVar7,0);
          if ((uVar9 & 1) == 0) {
            if (cRam000000000646d32b == '\0') {
              FUN_028c25b8(PTR_DAT_0606f2f8);
              cRam000000000646d32b = '\x01';
            }
            fVar14 = **(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
            fVar15 = (*(float **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1];
          }
          else {
            if (lVar7 == 0) goto LAB_05a534c4;
            UnityEngine_Sprite__get_rect_5876590(lVar7,0);
          }
          *(bool *)(plVar11 + 7) = param_3 == fVar14 && param_4 == fVar15;
          if (plVar11[0x1b] != 0) {
            uVar6 = UnityEngine_Sprite__get_texture_58766c8(plVar11[0x1b],0);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar1);
            }
            uVar9 = UnityEngine_Object__op_Implicit_586c418(lVar7,0);
            uVar13 = 0;
            if ((uVar9 & 1) != 0) {
              if (lVar7 == 0) goto LAB_05a534c4;
              uVar13 = UnityEngine_Sprite__get_texture_58766c8(lVar7,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

