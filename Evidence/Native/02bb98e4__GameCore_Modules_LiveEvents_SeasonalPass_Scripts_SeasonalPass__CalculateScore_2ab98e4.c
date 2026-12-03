/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$CalculateScore
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__CalculateScore (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$CalculateScore
   int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__CalculateScore
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

int _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__CalculateScore_2ab98e4
              (long *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  float fVar10;
  
  puVar2 = PTR_DAT_060710f8;
  if ((bRam000000000646e708 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b088);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646e708 = 1;
  }
  puVar3 = PTR_DAT_0607b088;
  if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelRank_2914b60
                    (**(long **)(*(long *)puVar2 + 0xb8),0);
  lVar7 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
        puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
        goto LAB_02bb9998;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,0);
LAB_02bb9998:
  iVar5 = (*(code *)*puVar6)(param_1,uVar4,1,1,puVar6[1]);
  fVar10 = (float)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_ScoreMultiplier_2ab74ec
                            (param_1);
  if (cRam000000000646d881 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d881 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar1 = -0x80000000;
  if ((float)(int)(fVar10 * (float)iVar5) != INFINITY) {
    iVar1 = (int)(fVar10 * (float)iVar5);
  }
  return iVar1;
}

