/* IL2CPP: _GameCore.Scripts.Periods.Interfaces.PeriodHolderExtensions$$GetStartDate
System_DateTime_o _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__GetStartDate (_GameCore_Scripts_Periods_Interfaces_IPeriodHolder_o* periodHolder, System_DateTime_o now, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Periods.Interfaces.PeriodHolderExtensions$$GetStartDate
   System_DateTime_o _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__GetStartDate
   (_GameCore_Scripts_Periods_Interfaces_IPeriodHolder_o* periodHolder, System_DateTime_o now, const
   MethodInfo* method); */

void _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__GetStartDate_290db70
               (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  int iVar10;
  double dVar11;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined8 uStack_58;
  undefined8 uStack_50;
  long *plStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646d864 & 1) == 0) {
                    /* try { // try from 02a0db98 to 02b0db9f has its CatchHandler @ 02a0df7c */
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02a0dbb0 to 02b0dc13 has its CatchHandler @ 02a0dfb4 */
    FUN_028c25b8(PTR_DAT_06072ea0);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646d864 = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  auStack_60[0] = 0;
  uStack_68 = 0;
  uStack_40 = 0;
  plStack_48 = param_1;
  thunk_FUN_028d9024(&plStack_48,param_1);
  plVar2 = plStack_48;
  puVar1 = PTR_DAT_06072ea0;
  uStack_40 = param_2;
  if (plStack_48 != (long *)0x0) {
    lVar6 = *plStack_48;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06072ea0) {
          puVar4 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_02a0dc4c;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plStack_48,*(long *)PTR_DAT_06072ea0,0);
LAB_02a0dc4c:
                    /* try { // try from 02a0dc50 to 02b0dc53 has its CatchHandler @ 02a0df40 */
                    /* try { // try from 02a0dc54 to 02b0dc67 has its CatchHandler @ 02a0dfb4 */
    lVar6 = (*(code *)*puVar4)(plVar2,puVar4[1]);
    plVar2 = plStack_48;
    if ((lVar6 != 0) && (plStack_48 != (long *)0x0)) {
      lVar7 = *plStack_48;
      iVar10 = *(int *)(lVar6 + 0x10);
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                    /* try { // try from 02a0dca8 to 02b0dcbb has its CatchHandler @ 02a0dfb4 */
            puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_02a0dcb4;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(plStack_48,*(long *)puVar1,0);
                    /* try { // try from 02a0dca4 to 02b0dca7 has its CatchHandler @ 02a0df2c */
LAB_02a0dcb4:
      lVar6 = (*(code *)*puVar4)(plVar2,puVar4[1]);
      uVar5 = uStack_40;
      plVar2 = plStack_48;
                    /* try { // try from 02a0dcc0 to 02b0dccb has its CatchHandler @ 02a0df28 */
      if (lVar6 != 0) {
        if (iVar10 == 5) {
                    /* try { // try from 02a0dccc to 02b0dcdf has its CatchHandler @ 02a0dfb4 */
          if (*(long *)(lVar6 + 0x18) != 0) {
            _GameCore_Scripts_Periods_StartDate__get_Milestone_290d210();
            return;
          }
        }
        else {
                    /* try { // try from 02a0dce4 to 02b0dcef has its CatchHandler @ 02a0df24 */
          if (*(int *)(lVar6 + 0x10) == 4) {
            if (plStack_48 != (long *)0x0) {
                    /* try { // try from 02a0dcf0 to 02b0dd03 has its CatchHandler @ 02a0dfb4 */
              lVar6 = *plStack_48;
              uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
              if (uVar8 != 0) {
                piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                do {
                    /* try { // try from 02a0dd08 to 02b0dd13 has its CatchHandler @ 02a0df20 */
                  if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                    puVar4 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
                    goto LAB_02a0dd88;
                  }
                    /* try { // try from 02a0dd14 to 02b0dd27 has its CatchHandler @ 02a0dfb4 */
                  uVar8 = uVar8 - 1;
                  piVar9 = piVar9 + 4;
                } while (uVar8 != 0);
              }
              puVar4 = (undefined8 *)FUN_028afe54(plStack_48,*(long *)puVar1,0);
                    /* try { // try from 02a0dd2c to 02b0dd37 has its CatchHandler @ 02a0df1c */
LAB_02a0dd88:
                    /* try { // try from 02a0dd90 to 02b0dda3 has its CatchHandler @ 02a0dfb4 */
              lVar6 = (*(code *)*puVar4)(plVar2,puVar4[1]);
              if (((lVar6 != 0) && (*(long *)(lVar6 + 0x18) != 0)) &&
                 (uStack_50 = _GameCore_Scripts_Periods_StartDate__get_Milestone_290d210(),
                 plVar2 = plStack_48, plStack_48 != (long *)0x0)) {
                lVar6 = *plStack_48;
                uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
                if (uVar8 != 0) {
                  piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                  do {
                    /* try { // try from 02a0ddc8 to 02b0ddcf has its CatchHandler @ 02a0df0c */
                    if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                      puVar4 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
                      goto LAB_02a0deb8;
                    }
                    uVar8 = uVar8 - 1;
                    piVar9 = piVar9 + 4;
                  } while (uVar8 != 0);
                }
                    /* try { // try from 02a0dde8 to 02b0ddfb has its CatchHandler @ 02a0dfb4 */
                puVar4 = (undefined8 *)FUN_028afe54(plStack_48,*(long *)puVar1,0);
LAB_02a0deb8:
                    /* try { // try from 02a0deb8 to 02b0decb has its CatchHandler @ 02a0def0 */
                lVar6 = (*(code *)*puVar4)(plVar2,puVar4[1]);
                plVar2 = plStack_48;
                    /* try { // try from 02a0decc to 02b0dfcb has its CatchHandler @ 02a0d9dc */
                if (((lVar6 != 0) && (*(long *)(lVar6 + 0x18) != 0)) &&
                   ((lVar6 = *(long *)(*(long *)(lVar6 + 0x18) + 0x18), lVar6 != 0 &&
                    (plStack_48 != (long *)0x0)))) {
                  lVar7 = *plStack_48;
                  lVar6 = *(long *)(lVar6 + 0x18);
                  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    /* catch() { ... } // from try @ 02a0deb8 with catch @ 02a0def0 */
                  if (uVar8 != 0) {
                    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                    do {
                    /* catch() { ... } // from try @ 02a0de24 with catch @ 02a0df04 */
                      if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                        puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
                        goto LAB_02a0dfc4;
                      }
                    /* catch() { ... } // from try @ 02a0de00 with catch @ 02a0df08 */
                      uVar8 = uVar8 - 1;
                    /* catch() { ... } // from try @ 02a0ddc8 with catch @ 02a0df0c */
                      piVar9 = piVar9 + 4;
                    } while (uVar8 != 0);
                  }
                    /* catch() { ... } // from try @ 02a0dd70 with catch @ 02a0df14 */
                    /* catch() { ... } // from try @ 02a0dd2c with catch @ 02a0df1c */
                  puVar4 = (undefined8 *)FUN_028afe54(plStack_48,*(long *)puVar1,0);
                    /* catch() { ... } // from try @ 02a0dd08 with catch @ 02a0df20 */
LAB_02a0dfc4:
                    /* try { // try from 02a0dfcc to 02b0dfcf has its CatchHandler @ 02a0e004 */
                  lVar7 = (*(code *)*puVar4)(plVar2,puVar4[1]);
                  uVar5 = uStack_50;
                  if (lVar7 != 0) {
                    lVar7 = *(long *)(lVar7 + 0x20);
                    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
                      FUN_028c272c(*(long *)PTR_DAT_06072e90);
                    }
                    /* catch() { ... } // from try @ 02a0dfcc with catch @ 02a0e004 */
                    /* try { // try from 02a0e008 to 02b0e00b has its CatchHandler @ 02a0e04c */
                    /* try { // try from 02a0e00c to 02b0e04f has its CatchHandler @ 02a0d9dc */
                    lVar7 = lVar7 + lVar6;
                    uStack_58 = System_DateTime__Subtract_4e94264(&uStack_40,uVar5,0);
                    if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
                      FUN_028c272c(*(long *)PTR_DAT_06070ff8);
                    }
                    dVar11 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_58,0);
                    dVar11 = dVar11 / (double)lVar7;
                    /* catch() { ... } // from try @ 02a0e008 with catch @ 02a0e04c */
                    /* catch() { ... } // from try @ 02a0e0ac with catch @ 02a0e050 */
                    lVar6 = -0x80000000;
                    if (dVar11 != INFINITY) {
                      lVar6 = (long)(int)dVar11;
                    }
                    System_DateTime__AddSeconds_4e923f8((double)(lVar6 * lVar7),&uStack_50,0);
                    return;
                  }
                }
              }
            }
          }
          else if (plStack_48 != (long *)0x0) {
                    /* try { // try from 02a0dd38 to 02b0dd4b has its CatchHandler @ 02a0dfb4 */
            lVar6 = *plStack_48;
            uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
            if (uVar8 != 0) {
              piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
              do {
                if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                  puVar4 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
                  goto LAB_02a0ddfc;
                }
                uVar8 = uVar8 - 1;
                piVar9 = piVar9 + 4;
              } while (uVar8 != 0);
            }
                    /* try { // try from 02a0dd70 to 02b0dd77 has its CatchHandler @ 02a0df14 */
            puVar4 = (undefined8 *)FUN_028afe54(plStack_48,*(long *)puVar1,0);
LAB_02a0ddfc:
                    /* try { // try from 02a0de00 to 02b0de0b has its CatchHandler @ 02a0df08 */
            lVar6 = (*(code *)*puVar4)(plVar2,puVar4[1]);
                    /* try { // try from 02a0de0c to 02b0de1f has its CatchHandler @ 02a0dfb4 */
            if ((lVar6 != 0) && (lVar6 = *(long *)(lVar6 + 0x18), lVar6 != 0)) {
                    /* try { // try from 02a0de24 to 02b0de2f has its CatchHandler @ 02a0df04 */
              uStack_38 = 0;
              System_TimeSpan___ctor_4ec98d8
                        (&uStack_38,0,*(undefined4 *)(lVar6 + 0x24),*(undefined4 *)(lVar6 + 0x28),0,
                         0);
              uVar3 = uStack_38;
                    /* try { // try from 02a0de30 to 02b0de8b has its CatchHandler @ 02a0dfb4 */
              if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uStack_68 = _GameCore_Scripts_Utilities_Extensions_Extensions__StartOfDayStillInProgress_2d08df8
                                    (uVar5,uVar5,uVar3,0);
              plVar2 = plStack_48;
              if (plStack_48 != (long *)0x0) {
                lVar6 = *plStack_48;
                uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
                if (uVar8 != 0) {
                  piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                    /* catch() { ... } // from try @ 02a0dce4 with catch @ 02a0df24 */
                    /* catch() { ... } // from try @ 02a0dcc0 with catch @ 02a0df28 */
                    /* catch() { ... } // from try @ 02a0dca4 with catch @ 02a0df2c */
                      puVar4 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
                      goto LAB_02a0df30;
                    }
                    uVar8 = uVar8 - 1;
                    piVar9 = piVar9 + 4;
                  } while (uVar8 != 0);
                }
                puVar4 = (undefined8 *)FUN_028afe54(plStack_48,*(long *)puVar1,0);
LAB_02a0df30:
                lVar6 = (*(code *)*puVar4)(plVar2,puVar4[1]);
                puVar1 = PTR_DAT_06072e90;
                    /* catch() { ... } // from try @ 02a0dc50 with catch @ 02a0df40 */
                if ((lVar6 != 0) && (*(long *)(lVar6 + 0x18) != 0)) {
                  auStack_60[0] = *(undefined4 *)(*(long *)(lVar6 + 0x18) + 0x20);
                  iVar10 = 0;
                  do {
                    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    dVar11 = (double)iVar10;
                    /* catch() { ... } // from try @ 02a0db98 with catch @ 02a0df7c */
                    uVar5 = System_DateTime__AddDays_4e91cec(dVar11,&uStack_68,0);
                    uVar8 = _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions___GetStartDate_g__PeriodFound_2_0_290e374
                                      (uVar5,&plStack_48,auStack_60);
                    /* catch() { ... } // from try @ 02a0db3c with catch @ 02a0df8c */
                    iVar10 = iVar10 + -1;
                    /* catch() { ... } // from try @ 02a0db18 with catch @ 02a0df90 */
                  } while ((uVar8 & 1) == 0);
                    /* catch() { ... } // from try @ 02a0daf4 with catch @ 02a0df94 */
                    /* catch() { ... } // from try @ 02a0dad0 with catch @ 02a0df98 */
                  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                    /* catch() { ... } // from try @ 02a0da50 with catch @ 02a0dfac */
                  System_DateTime__AddDays_4e91cec(dVar11,&uStack_68,0);
                  return;
                    /* catch() { ... } // from try @ 02a0da7c with catch @ 02a0dfb4
                       catch() { ... } // from try @ 02a0dadc with catch @ 02a0dfb4
                       catch() { ... } // from try @ 02a0db00 with catch @ 02a0dfb4
                       catch() { ... } // from try @ 02a0db24 with catch @ 02a0dfb4
                       catch() { ... } // from try @ 02a0db48 with catch @ 02a0dfb4
                       catch() { ... } // from try @ 02a0dbb0 with catch @ 02a0dfb4
                       catch() { ... } // from try @ 02a0dc54 with catch @ 02a0dfb4
                       catch() { ... } // from try @ 02a0dca8 with catch @ 02a0dfb4
                       catch() { ... } // from try @ 02a0dccc with catch @ 02a0dfb4
                       catch() { ... } // from try @ 02a0dcf0 with catch @ 02a0dfb4
                       catch() { ... } // from try @ 02a0dd14 with catch @ 02a0dfb4
                       catch() { ... } // from try @ 02a0dd38 with catch @ 02a0dfb4
                       catch() { ... } // from try @ 02a0dd90 with catch @ 02a0dfb4
                       catch() { ... } // from try @ 02a0dde8 with catch @ 02a0dfb4
                       catch() { ... } // from try @ 02a0de0c with catch @ 02a0dfb4
                       catch() { ... } // from try @ 02a0de30 with catch @ 02a0dfb4 */
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

