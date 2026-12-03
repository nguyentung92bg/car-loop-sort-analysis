/* IL2CPP: _GameCore.Scripts.Periods.Interfaces.PeriodHolderExtensions$$TryGetPeriod
bool _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__TryGetPeriod (_GameCore_Scripts_Periods_Interfaces_IPeriodHolder_o* periodHolder, System_DateTime_o evaluationTime, System_DateTime_o* start, System_DateTime_o* finish, System_Nullable_int__o requiredTimeToStart, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Periods.Interfaces.PeriodHolderExtensions$$TryGetPeriod
   bool _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__TryGetPeriod
   (_GameCore_Scripts_Periods_Interfaces_IPeriodHolder_o* periodHolder, System_DateTime_o
   evaluationTime, System_DateTime_o* start, System_DateTime_o* finish, System_Nullable_int__o
   requiredTimeToStart, const MethodInfo* method); */

uint _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__TryGetPeriod_290d57c
               (long *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
               undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
                    /* try { // try from 02a0d5a0 to 02b0d5b7 has its CatchHandler @ 02a0d994 */
  if ((bRam000000000646d863 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072ea8);
    FUN_028c25b8(PTR_DAT_06072ea0);
    bRam000000000646d863 = 1;
  }
  puVar2 = PTR_DAT_06072ea0;
  uStack_60 = 0;
  uStack_58 = 0;
  if (param_1 == (long *)0x0) goto LAB_02a0db6c;
                    /* try { // try from 02a0d5f4 to 02b0d5fb has its CatchHandler @ 02a0d764 */
  lVar13 = *param_1;
  uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
  if (uVar15 != 0) {
    piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
    do {
      if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_06072ea0) {
        puVar9 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
        goto LAB_02a0d648;
      }
      uVar15 = uVar15 - 1;
      piVar16 = piVar16 + 4;
    } while (uVar15 != 0);
  }
  puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072ea0,0);
LAB_02a0d648:
  lVar13 = (*(code *)*puVar9)(param_1,puVar9[1]);
  puVar1 = PTR_DAT_060711c8;
  if ((lVar13 == 0) || (*(long *)(lVar13 + 0x18) == 0)) goto LAB_02a0db6c;
                    /* try { // try from 02a0d668 to 02b0d67b has its CatchHandler @ 02a0d744 */
  iVar6 = *(int *)(*(long *)(lVar13 + 0x18) + 0x10);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_06072ea8;
  if (iVar6 == 2) {
    uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedLocalTime_2d089d4();
  }
  else {
    uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedUniversalTime_2d08b7c
                       (param_2,0);
  }
                    /* try { // try from 02a0d6a0 to 02b0d6b3 has its CatchHandler @ 02a0d724 */
  plVar11 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)puVar3);
  if (plVar11 != (long *)0x0) {
    lVar14 = *plVar11;
    lVar13 = *(long *)puVar3;
    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
                    /* try { // try from 02a0d6d8 to 02b0d6eb has its CatchHandler @ 02a0d704 */
        if (*(long *)(piVar16 + -2) == lVar13) {
                    /* catch() { ... } // from try @ 02a0d6d8 with catch @ 02a0d704 */
          puVar9 = (undefined8 *)(lVar14 + (long)(*piVar16 + 5) * 0x10 + 0x138);
          goto LAB_02a0d708;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
                    /* try { // try from 02a0d6ec to 02b0d9db has its CatchHandler @ 02a0bf5c */
    puVar9 = (undefined8 *)FUN_028afe54(plVar11,lVar13,5);
LAB_02a0d708:
    uVar15 = (*(code *)*puVar9)(plVar11,puVar9[1]);
    if ((uVar15 & 1) != 0) {
      *param_3 = uVar10;
      lVar13 = *param_1;
                    /* catch() { ... } // from try @ 02a0d6a0 with catch @ 02a0d724 */
      uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
            puVar9 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02a0d8dc;
          }
          uVar15 = uVar15 - 1;
                    /* catch() { ... } // from try @ 02a0d668 with catch @ 02a0d744 */
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02a0d8dc:
                    /* catch() { ... } // from try @ 02a0c6fc with catch @ 02a0d8e0 */
      lVar13 = (*(code *)*puVar9)(param_1,puVar9[1]);
      if (lVar13 == 0) goto LAB_02a0db6c;
                    /* catch() { ... } // from try @ 02a0c628 with catch @ 02a0d8f4 */
      lVar13 = *(long *)(lVar13 + 0x20);
      if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a0c564 with catch @ 02a0d908 */
        FUN_028c272c(*(long *)PTR_DAT_06072e90);
      }
      uVar10 = System_DateTime__AddSeconds_4e923f8((double)lVar13,param_3,0);
                    /* catch() { ... } // from try @ 02a0c4a0 with catch @ 02a0d91c */
      *param_4 = uVar10;
      uVar7 = 1;
      goto LAB_02a0dae0;
    }
  }
                    /* catch() { ... } // from try @ 02a0d5f4 with catch @ 02a0d764 */
  uStack_58 = _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__GetStartDate_290db70
                        (param_1,uVar10);
  uStack_60 = 0;
  lVar13 = *param_1;
  uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
                    /* catch() { ... } // from try @ 02a0d530 with catch @ 02a0d778 */
  if (uVar15 != 0) {
    piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
    do {
                    /* catch() { ... } // from try @ 02a0d46c with catch @ 02a0d78c */
      if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
                    /* catch() { ... } // from try @ 02a0d29c with catch @ 02a0d7b4 */
        puVar9 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
        goto LAB_02a0d7b8;
      }
      uVar15 = uVar15 - 1;
      piVar16 = piVar16 + 4;
    } while (uVar15 != 0);
  }
                    /* catch() { ... } // from try @ 02a0d388 with catch @ 02a0d7a0 */
  puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02a0d7b8:
  lVar13 = (*(code *)*puVar9)(param_1,puVar9[1]);
  if (lVar13 == 0) goto LAB_02a0db6c;
                    /* catch() { ... } // from try @ 02a0d1d0 with catch @ 02a0d7c8 */
  iVar6 = *(int *)(lVar13 + 0x10);
  if (iVar6 - 3U < 3) {
LAB_02a0d7e8:
    lVar13 = *param_1;
                    /* catch() { ... } // from try @ 02a0d040 with catch @ 02a0d7f0 */
    uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
                    /* catch() { ... } // from try @ 02a0cf7c with catch @ 02a0d804 */
        if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
                    /* catch() { ... } // from try @ 02a0cdf4 with catch @ 02a0d82c */
          puVar9 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
          goto LAB_02a0d834;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
                    /* catch() { ... } // from try @ 02a0ceb8 with catch @ 02a0d818 */
    puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02a0d834:
    lVar13 = (*(code *)*puVar9)(param_1,puVar9[1]);
                    /* catch() { ... } // from try @ 02a0cd30 with catch @ 02a0d840 */
    if (lVar13 == 0) {
LAB_02a0db6c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar13 = *(long *)(lVar13 + 0x20);
                    /* catch() { ... } // from try @ 02a0cc6c with catch @ 02a0d854 */
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06072e90);
    }
                    /* catch() { ... } // from try @ 02a0cba8 with catch @ 02a0d868 */
    uStack_60 = System_DateTime__AddSeconds_4e923f8((double)lVar13,&uStack_58,0);
                    /* catch() { ... } // from try @ 02a0cae4 with catch @ 02a0d87c */
    uVar15 = _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__IsBetweenTimeSpan_290e094
                       (uVar10,uStack_58,uStack_60);
LAB_02a0d888:
    uVar15 = uVar15 & 0xffffffff;
  }
  else {
                    /* catch() { ... } // from try @ 02a0d104 with catch @ 02a0d7dc */
    if (iVar6 == 2) {
                    /* catch() { ... } // from try @ 02a0ca20 with catch @ 02a0d890 */
      lVar13 = *param_1;
      uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar15 != 0) {
                    /* catch() { ... } // from try @ 02a0c95c with catch @ 02a0d8a4 */
        piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
                    /* catch() { ... } // from try @ 02a0c3b8 with catch @ 02a0d930 */
            puVar9 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02a0d934;
          }
          uVar15 = uVar15 - 1;
                    /* catch() { ... } // from try @ 02a0c898 with catch @ 02a0d8b8 */
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
                    /* catch() { ... } // from try @ 02a0c7d4 with catch @ 02a0d8cc */
LAB_02a0d934:
      lVar13 = (*(code *)*puVar9)(param_1,puVar9[1]);
      if (lVar13 == 0) goto LAB_02a0db6c;
                    /* catch() { ... } // from try @ 02a0c2f4 with catch @ 02a0d944 */
      if (*(long *)(lVar13 + 0x20) == -1) {
                    /* catch() { ... } // from try @ 02a0c044 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0c108 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0c1dc with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0c2a0 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0c364 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0c44c with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0c510 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0c5d4 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0c6a8 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0c780 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0c844 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0c908 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0c9cc with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0ca90 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0cb54 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0cc18 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0ccdc with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0cda0 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0ce64 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0cf28 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0cfec with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0d0b0 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0d17c with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0d248 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0d334 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0d418 with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0d4dc with catch @ 02a0d994
                       catch() { ... } // from try @ 02a0d5a0 with catch @ 02a0d994 */
        if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = System_DateTime__get_Year_4e9393c(&uStack_58,0);
        uVar5 = System_DateTime__get_Month_4e93658(&uStack_58,0);
        iVar6 = System_DateTime__DaysInMonth_4e922cc(uVar4,uVar5,0);
                    /* catch() { ... } // from try @ 02a0decc with catch @ 02a0d9dc
                       catch() { ... } // from try @ 02a0e00c with catch @ 02a0d9dc */
        uStack_60 = System_DateTime__AddDays_4e91cec((double)iVar6,&uStack_58,0);
      }
      else {
        lVar13 = *param_1;
                    /* catch() { ... } // from try @ 02a0c230 with catch @ 02a0d958 */
        uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar15 != 0) {
          piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
                    /* catch() { ... } // from try @ 02a0c15c with catch @ 02a0d96c */
            if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
              puVar9 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02a0d9f4;
            }
            uVar15 = uVar15 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar15 != 0);
        }
                    /* catch() { ... } // from try @ 02a0c098 with catch @ 02a0d980 */
        puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02a0d9f4:
        lVar13 = (*(code *)*puVar9)(param_1,puVar9[1]);
        if (lVar13 == 0) goto LAB_02a0db6c;
        lVar13 = *(long *)(lVar13 + 0x20);
        if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06072e90);
        }
        uStack_60 = System_DateTime__AddSeconds_4e923f8((double)lVar13,&uStack_58,0);
      }
      uVar15 = _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__IsBetweenTimeSpan_290e094
                         (uVar10,uStack_58,uStack_60);
      if ((uVar15 & 1) == 0) goto LAB_02a0da8c;
      lVar13 = *param_1;
                    /* try { // try from 02a0da50 to 02b0da57 has its CatchHandler @ 02a0dfac */
      uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
                    /* try { // try from 02a0db00 to 02b0db13 has its CatchHandler @ 02a0dfb4 */
            puVar9 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02a0db0c;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
                    /* try { // try from 02a0da7c to 02b0dacb has its CatchHandler @ 02a0dfb4 */
      puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02a0db0c:
      lVar13 = (*(code *)*puVar9)(param_1,puVar9[1]);
                    /* try { // try from 02a0db18 to 02b0db23 has its CatchHandler @ 02a0df90 */
      if ((lVar13 == 0) || (*(long *)(lVar13 + 0x18) == 0)) goto LAB_02a0db6c;
                    /* try { // try from 02a0db24 to 02b0db37 has its CatchHandler @ 02a0dfb4 */
      iVar6 = *(int *)(*(long *)(lVar13 + 0x18) + 0x20);
      if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
                    /* try { // try from 02a0db3c to 02b0db47 has its CatchHandler @ 02a0df8c */
        FUN_028c272c();
      }
                    /* try { // try from 02a0db48 to 02b0db83 has its CatchHandler @ 02a0dfb4 */
      iVar8 = System_DateTime__get_Day_4e932b0(&uStack_60,0);
      if (iVar6 <= iVar8) {
        uVar15 = 1;
        goto LAB_02a0da90;
      }
      uVar15 = _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__IsInitialMonthContainsStartDay_290e138
                         (uVar10,uStack_58);
      goto LAB_02a0d888;
    }
    if (iVar6 == 1) goto LAB_02a0d7e8;
LAB_02a0da8c:
    uVar15 = 0;
  }
LAB_02a0da90:
  uVar12 = uStack_58;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedUniversalTime_2d08b7c(uVar12,0)
  ;
  *param_3 = uVar12;
  uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedUniversalTime_2d08b7c
                     (uStack_60,0);
  *param_4 = uVar12;
  if ((uVar15 & 1) == 0) {
                    /* try { // try from 02a0dadc to 02b0daef has its CatchHandler @ 02a0dfb4 */
    uVar7 = 0;
  }
  else {
                    /* try { // try from 02a0dad0 to 02b0dadb has its CatchHandler @ 02a0df98 */
    uVar7 = _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__IsRemainingDurationLongEnoughToActivate_290e278
                      (uVar10,uStack_60,param_5);
  }
LAB_02a0dae0:
                    /* try { // try from 02a0daf4 to 02b0daff has its CatchHandler @ 02a0df94 */
  return uVar7 & 1;
}

