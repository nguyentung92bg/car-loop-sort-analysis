/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.ButtonView.StateView$$GetState
int32_t _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__GetState (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.ButtonView.StateView$$GetState
   int32_t _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__GetState
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView_o* __this, const
   MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__GetState_2a90bd8
          (undefined8 param_1)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if ((bRam000000000646e5a7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b9d0);
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_060743f8);
    bRam000000000646e5a7 = 1;
  }
  plVar3 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
  if (plVar3 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0));
    if (iVar2 == 1) {
      lVar4 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__get_StreakPath_2a905f8
                        (param_1);
      if ((lVar4 == 0) ||
         (lVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                            (lVar4,*(undefined8 *)PTR_DAT_0607b9d0), lVar4 == 0)) goto LAB_02b90e94;
      uVar5 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                        (*(undefined4 *)(lVar4 + 0x3c),0);
      if ((uVar5 & 1) == 0) {
        return 0;
      }
    }
    lVar4 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__get_StreakPath_2a905f8
                      (param_1);
    if (lVar4 != 0) {
      plVar3 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_StageData_2a79adc
                                 (lVar4,0);
      lVar4 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__get_StreakPath_2a905f8
                        (param_1);
      if ((lVar4 != 0) &&
         (plVar6 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_StageData_2a79adc
                                     (lVar4,0), puVar1 = PTR_DAT_060743f8, plVar6 != (long *)0x0)) {
        lVar4 = *plVar6;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 != 0) {
          piVar11 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_060743f8) {
              puVar7 = (undefined8 *)(lVar4 + (long)(*piVar11 + 2) * 0x10 + 0x138);
              goto LAB_02b90d0c;
            }
            uVar5 = uVar5 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar5 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_060743f8,2);
LAB_02b90d0c:
        uVar8 = (*(code *)*puVar7)(plVar6,puVar7[1]);
        lVar4 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__get_StreakPath_2a905f8
                          (param_1);
        if ((lVar4 != 0) &&
           (plVar6 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_StageData_2a79adc
                                       (lVar4,0), plVar6 != (long *)0x0)) {
          lVar4 = *plVar6;
          uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar5 != 0) {
            piVar11 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
                puVar7 = (undefined8 *)(lVar4 + (long)(*piVar11 + 6) * 0x10 + 0x138);
                goto LAB_02b90d88;
              }
              uVar5 = uVar5 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar5 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,6);
LAB_02b90d88:
          uVar9 = (*(code *)*puVar7)(plVar6,puVar7[1]);
          if (plVar3 != (long *)0x0) {
            lVar4 = *plVar3;
            uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
            if (uVar5 != 0) {
              piVar11 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06074910) {
                  puVar7 = (undefined8 *)(lVar4 + (long)(*piVar11 + 9) * 0x10 + 0x138);
                  goto LAB_02b90df4;
                }
                uVar5 = uVar5 - 1;
                piVar11 = piVar11 + 4;
              } while (uVar5 != 0);
            }
            puVar7 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_06074910,9);
LAB_02b90df4:
            fVar12 = (float)(*(code *)*puVar7)(plVar3,uVar8,uVar9,puVar7[1]);
            if (cRam000000000646d514 == '\0') {
              FUN_028c25b8(PTR_DAT_06070ab8);
              cRam000000000646d514 = '\x01';
            }
            fVar14 = ABS(fVar12);
            if (fVar14 <= 1.0) {
              fVar14 = 1.0;
            }
            fVar15 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
            fVar13 = fVar14 * _UNK_012b5d20;
            if (fVar14 * _UNK_012b5d20 <= fVar15) {
              fVar13 = fVar15;
            }
            uVar10 = 2;
            if (fVar13 <= ABS(fVar12 + -1.0)) {
              uVar10 = 1;
            }
            return uVar10;
          }
        }
      }
    }
  }
LAB_02b90e94:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

