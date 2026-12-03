/* IL2CPP: _GameCore.Scripts.Periods.Interfaces.PeriodHolderExtensions$$TryGetPeriod
bool _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__TryGetPeriod (_GameCore_Scripts_Periods_Interfaces_IPeriodHolder_o* periodHolder, System_DateTime_o* start, System_DateTime_o* finish, System_Nullable_int__o requiredTimeToStart, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Periods.Interfaces.PeriodHolderExtensions$$TryGetPeriod
   bool _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__TryGetPeriod
   (_GameCore_Scripts_Periods_Interfaces_IPeriodHolder_o* periodHolder, System_DateTime_o* start,
   System_DateTime_o* finish, System_Nullable_int__o requiredTimeToStart, const MethodInfo* method);
    */

uint _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__TryGetPeriod_290d294
               (long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  undefined8 uStack_60;
  undefined8 auStack_58 [2];
  
                    /* try { // try from 02a0d29c to 02b0d2a3 has its CatchHandler @ 02a0d7b4 */
  uVar9 = _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__GetNow_290d2d8();
  if ((bRam000000000646d863 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072ea8);
    FUN_028c25b8(PTR_DAT_06072ea0);
    bRam000000000646d863 = 1;
  }
  puVar2 = PTR_DAT_06072ea0;
  uStack_60 = 0;
  auStack_58[0] = 0;
  if (param_1 == (long *)0x0) goto LAB_02a0db6c;
  lVar13 = *param_1;
  uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
  if (uVar15 != 0) {
    piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
    do {
      if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_06072ea0) {
        puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
        goto LAB_02a0d648;
      }
      uVar15 = uVar15 - 1;
      piVar16 = piVar16 + 4;
    } while (uVar15 != 0);
  }
  puVar10 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072ea0,0);
LAB_02a0d648:
  lVar13 = (*(code *)*puVar10)(param_1,puVar10[1]);
  puVar1 = PTR_DAT_060711c8;
  if ((lVar13 == 0) || (*(long *)(lVar13 + 0x18) == 0)) goto LAB_02a0db6c;
  iVar6 = *(int *)(*(long *)(lVar13 + 0x18) + 0x10);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_06072ea8;
  if (iVar6 == 2) {
    uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedLocalTime_2d089d4();
  }
  else {
    uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedUniversalTime_2d08b7c(uVar9,0)
    ;
  }
  plVar11 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)puVar3);
  if (plVar11 != (long *)0x0) {
    lVar14 = *plVar11;
    lVar13 = *(long *)puVar3;
    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == lVar13) {
          puVar10 = (undefined8 *)(lVar14 + (long)(*piVar16 + 5) * 0x10 + 0x138);
          goto LAB_02a0d708;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar11,lVar13,5);
LAB_02a0d708:
    uVar15 = (*(code *)*puVar10)(plVar11,puVar10[1]);
    if ((uVar15 & 1) != 0) {
      *param_2 = uVar9;
      lVar13 = *param_1;
      uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
            puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02a0d8dc;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02a0d8dc:
      lVar13 = (*(code *)*puVar10)(param_1,puVar10[1]);
      if (lVar13 == 0) goto LAB_02a0db6c;
      lVar13 = *(long *)(lVar13 + 0x20);
      if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06072e90);
      }
      uVar9 = System_DateTime__AddSeconds_4e923f8((double)lVar13,param_2,0);
      *param_3 = uVar9;
      uVar7 = 1;
      goto LAB_02a0dae0;
    }
  }
  auStack_58[0] =
       _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__GetStartDate_290db70
                 (param_1,uVar9);
  uStack_60 = 0;
  lVar13 = *param_1;
  uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
  if (uVar15 != 0) {
    piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
    do {
      if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
        puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
        goto LAB_02a0d7b8;
      }
      uVar15 = uVar15 - 1;
      piVar16 = piVar16 + 4;
    } while (uVar15 != 0);
  }
  puVar10 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02a0d7b8:
  lVar13 = (*(code *)*puVar10)(param_1,puVar10[1]);
  if (lVar13 == 0) goto LAB_02a0db6c;
  iVar6 = *(int *)(lVar13 + 0x10);
  if (iVar6 - 3U < 3) {
LAB_02a0d7e8:
    lVar13 = *param_1;
    uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
          puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
          goto LAB_02a0d834;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02a0d834:
    lVar13 = (*(code *)*puVar10)(param_1,puVar10[1]);
    if (lVar13 == 0) {
LAB_02a0db6c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar13 = *(long *)(lVar13 + 0x20);
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06072e90);
    }
    uStack_60 = System_DateTime__AddSeconds_4e923f8((double)lVar13,auStack_58,0);
    uVar15 = _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__IsBetweenTimeSpan_290e094
                       (uVar9,auStack_58[0],uStack_60);
LAB_02a0d888:
    uVar15 = uVar15 & 0xffffffff;
  }
  else {
    if (iVar6 == 2) {
      lVar13 = *param_1;
      uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
            puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02a0d934;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02a0d934:
      lVar13 = (*(code *)*puVar10)(param_1,puVar10[1]);
      if (lVar13 == 0) goto LAB_02a0db6c;
      if (*(long *)(lVar13 + 0x20) == -1) {
        if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = System_DateTime__get_Year_4e9393c(auStack_58,0);
        uVar5 = System_DateTime__get_Month_4e93658(auStack_58,0);
        iVar6 = System_DateTime__DaysInMonth_4e922cc(uVar4,uVar5,0);
        uStack_60 = System_DateTime__AddDays_4e91cec((double)iVar6,auStack_58,0);
      }
      else {
        lVar13 = *param_1;
        uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar15 != 0) {
          piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
              puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02a0d9f4;
            }
            uVar15 = uVar15 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar15 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02a0d9f4:
        lVar13 = (*(code *)*puVar10)(param_1,puVar10[1]);
        if (lVar13 == 0) goto LAB_02a0db6c;
        lVar13 = *(long *)(lVar13 + 0x20);
        if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06072e90);
        }
        uStack_60 = System_DateTime__AddSeconds_4e923f8((double)lVar13,auStack_58,0);
      }
      uVar15 = _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__IsBetweenTimeSpan_290e094
                         (uVar9,auStack_58[0],uStack_60);
      if ((uVar15 & 1) == 0) goto LAB_02a0da8c;
      lVar13 = *param_1;
      uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
            puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02a0db0c;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02a0db0c:
      lVar13 = (*(code *)*puVar10)(param_1,puVar10[1]);
      if ((lVar13 == 0) || (*(long *)(lVar13 + 0x18) == 0)) goto LAB_02a0db6c;
      iVar6 = *(int *)(*(long *)(lVar13 + 0x18) + 0x20);
      if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
        FUN_028c272c();
      }
      iVar8 = System_DateTime__get_Day_4e932b0(&uStack_60,0);
      if (iVar6 <= iVar8) {
        uVar15 = 1;
        goto LAB_02a0da90;
      }
      uVar15 = _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__IsInitialMonthContainsStartDay_290e138
                         (uVar9,auStack_58[0]);
      goto LAB_02a0d888;
    }
    if (iVar6 == 1) goto LAB_02a0d7e8;
LAB_02a0da8c:
    uVar15 = 0;
  }
LAB_02a0da90:
  uVar12 = auStack_58[0];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedUniversalTime_2d08b7c(uVar12,0)
  ;
  *param_2 = uVar12;
  uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedUniversalTime_2d08b7c
                     (uStack_60,0);
  *param_3 = uVar12;
  if ((uVar15 & 1) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__IsRemainingDurationLongEnoughToActivate_290e278
                      (uVar9,uStack_60,param_4);
  }
LAB_02a0dae0:
  return uVar7 & 1;
}

