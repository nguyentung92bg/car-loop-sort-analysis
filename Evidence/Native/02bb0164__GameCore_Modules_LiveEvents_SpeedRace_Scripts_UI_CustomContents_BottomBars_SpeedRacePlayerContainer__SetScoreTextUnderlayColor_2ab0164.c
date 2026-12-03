/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$SetScoreTextUnderlayColor
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetScoreTextUnderlayColor (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o* __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, bool isInDangerZone, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$SetScoreTextUnderlayColor
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetScoreTextUnderlayColor
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o*
   __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, bool isInDangerZone, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetScoreTextUnderlayColor_2ab0164
               (long param_1,long *param_2,ulong param_3)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  float *pfVar5;
  ulong uVar6;
  float *pfVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  if ((bRam000000000646e6a7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a6b8);
    bRam000000000646e6a7 = 1;
  }
  lVar11 = *(long *)(param_1 + 0x38);
  if ((param_3 & 1) == 0) {
    if (param_2 != (long *)0x0) {
      lVar2 = *param_2;
      uVar6 = (ulong)*(ushort *)(lVar2 + 0x12e);
      if (uVar6 != 0) {
        piVar8 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
                    /* try { // try from 02bb01e0 to 02cb0287 has its CatchHandler @ 02bafd20 */
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0607a6b8) {
            puVar4 = (undefined8 *)(lVar2 + (long)(*piVar8 + 3) * 0x10 + 0x138);
            goto LAB_02bb0218;
          }
          uVar6 = uVar6 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar6 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_0607a6b8,3);
LAB_02bb0218:
      uVar6 = (*(code *)*puVar4)(param_2,puVar4[1]);
      if ((uVar6 & 1) == 0) {
        pfVar5 = (float *)(param_1 + 0xa8);
        pfVar7 = (float *)(param_1 + 0xac);
        pfVar9 = (float *)(param_1 + 0xb0);
        pfVar10 = (float *)(param_1 + 0xb4);
      }
      else {
        pfVar5 = (float *)(param_1 + 0x70);
        pfVar7 = (float *)(param_1 + 0x74);
        pfVar9 = (float *)(param_1 + 0x78);
        pfVar10 = (float *)(param_1 + 0x7c);
      }
      if (lVar11 != 0)
      goto _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateUnderlayColor_294ead8;
    }
  }
  else if (lVar11 != 0) {
    pfVar10 = (float *)(param_1 + 0xd4);
    pfVar5 = (float *)(param_1 + 200);
    pfVar9 = (float *)(param_1 + 0xd0);
    pfVar7 = (float *)(param_1 + 0xcc);
_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateUnderlayColor_294ead8:
    fVar19 = *pfVar10;
    fVar17 = *pfVar9;
    fVar15 = *pfVar7;
    fVar13 = *pfVar5;
    lVar11 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0(lVar11,0)
    ;
    puVar1 = PTR_DAT_0606fc98;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    fVar14 = fVar15;
    fVar16 = fVar17;
    fVar18 = fVar19;
    if ((bRam000000000646dac0 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606fc98);
      FUN_028c25b8(PTR_DAT_06074fb0);
      bRam000000000646dac0 = 1;
    }
    lVar2 = UnityEngine_Component__GetComponent_object__3103db0(lVar11,*(undefined8 *)puVar1);
    puVar1 = PTR_DAT_06074fb0;
    if (lVar2 != 0) {
      fVar12 = (float)UnityEngine_CanvasRenderer__GetColor_5aaf21c(lVar2,0);
      *(float *)(lVar11 + 0x20) = fVar13 * fVar12;
      *(float *)(lVar11 + 0x24) = fVar15 * fVar14;
      *(float *)(lVar11 + 0x28) = fVar17 * fVar16;
      *(float *)(lVar11 + 0x2c) = fVar19 * fVar18;
      plVar3 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                 (lVar11,*(undefined8 *)puVar1);
      if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4e810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar3 + 0x2d8))(plVar3,*(undefined8 *)(*plVar3 + 0x2e0));
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

