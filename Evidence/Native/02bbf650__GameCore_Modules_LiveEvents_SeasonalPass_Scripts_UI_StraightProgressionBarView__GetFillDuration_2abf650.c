/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.StraightProgressionBarView$$GetFillDuration
float _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__GetFillDuration (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.StraightProgressionBarView$$GetFillDuration
   float 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__GetFillDuration
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView_o* __this, const
   MethodInfo* method); */

float _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__GetFillDuration_2abf650
                (long param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if ((bRam000000000646e748 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e748 = 1;
  }
  plVar4 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__get_StageData_2abec00
                             (param_1);
  puVar1 = PTR_DAT_060743f8;
  if (plVar4 != (long *)0x0) {
    lVar7 = *plVar4;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar5 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02bbf70c;
        }
        uVar8 = uVar8 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar8 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_060743f8,0);
LAB_02bbf70c:
    iVar2 = (*(code *)*puVar5)(plVar4,puVar5[1]);
    plVar4 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__get_StageData_2abec00
                               (param_1);
    if (plVar4 != (long *)0x0) {
      lVar7 = *plVar4;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 2) * 0x10 + 0x138);
            goto LAB_02bbf77c;
          }
          uVar8 = uVar8 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,2);
LAB_02bbf77c:
      uVar8 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      fVar13 = *(float *)(param_1 + 0x80);
      fVar12 = *(float *)(param_1 + 0x84);
      plVar4 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__get_StageData_2abec00
                                 (param_1);
      if (plVar4 != (long *)0x0) {
        lVar7 = *plVar4;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607c810) {
              puVar5 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_02bbf7f4;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0607c810,0);
LAB_02bbf7f4:
        lVar7 = (*(code *)*puVar5)(plVar4,puVar5[1]);
        if (lVar7 != 0) {
          iVar6 = (int)(uVar8 >> 0x20);
          if ((uVar8 & 0xff) == 0) {
            iVar6 = 1;
          }
          iVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                            ();
          puVar1 = PTR_DAT_0606ff70;
          if ((bRam000000000646fdb6 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606ff70,0);
            bRam000000000646fdb6 = 1;
          }
          lVar7 = *(long *)puVar1;
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *(long *)puVar1;
          }
          fVar11 = (float)DG_Tweening_Core_Easing_EaseManager__Evaluate_2d7995c
                                    ((float)(iVar2 - iVar6) / (float)iVar3,0x3f800000,
                                     *(undefined4 *)(*(long *)(lVar7 + 0xb8) + 0x58),
                                     *(undefined4 *)(*(long *)(lVar7 + 0xb8) + 0x5c),2,0,0);
          return (fVar13 - fVar12) * fVar11 + fVar12;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

