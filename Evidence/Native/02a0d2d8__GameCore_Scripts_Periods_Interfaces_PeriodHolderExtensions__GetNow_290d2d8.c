/* IL2CPP: _GameCore.Scripts.Periods.Interfaces.PeriodHolderExtensions$$GetNow
System_DateTime_o _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__GetNow (_GameCore_Scripts_Periods_Interfaces_IPeriodHolder_o* periodHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Periods.Interfaces.PeriodHolderExtensions$$GetNow
   System_DateTime_o _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__GetNow
   (_GameCore_Scripts_Periods_Interfaces_IPeriodHolder_o* periodHolder, const MethodInfo* method);
    */

undefined8
_GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__GetNow_290d2d8(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  double dVar11;
  double dVar12;
  undefined8 uStack_40;
  undefined8 uStack_38;
  double dStack_28;
  
  puVar1 = PTR_DAT_06072e88;
  if ((bRam000000000646d868 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072e98);
    FUN_028c25b8(PTR_DAT_06072ea0);
                    /* try { // try from 02a0d334 to 02b0d34b has its CatchHandler @ 02a0d994 */
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646d868 = 1;
  }
  puVar2 = PTR_DAT_06072e98;
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
LAB_02a0d578:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                    (**(long **)(*(long *)puVar1 + 0xb8),0);
  plVar5 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)puVar2);
  if (plVar5 != (long *)0x0) {
    lVar8 = *plVar5;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
                    /* try { // try from 02a0d388 to 02b0d38f has its CatchHandler @ 02a0d7a0 */
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
          puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 1) * 0x10 + 0x138);
          goto LAB_02a0d3c8;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,1);
LAB_02a0d3c8:
    uVar9 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if ((uVar9 & 1) != 0) {
      lVar8 = *plVar5;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                    /* try { // try from 02a0d418 to 02b0d42f has its CatchHandler @ 02a0d994 */
            puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_02a0d424;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0);
LAB_02a0d424:
      uVar9 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      if ((uVar9 & 1) == 0) {
        lVar8 = *plVar5;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
              puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 4) * 0x10 + 0x138);
              goto LAB_02a0d484;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
                    /* try { // try from 02a0d46c to 02b0d473 has its CatchHandler @ 02a0d78c */
        puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,4);
LAB_02a0d484:
        uVar9 = (*(code *)*puVar6)(plVar5,puVar6[1]);
        if ((uVar9 & 1) != 0) {
          if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar4 = System_DateTime__get_UtcNow_4e937d0(0);
        }
      }
    }
  }
  if (param_1 == (long *)0x0) goto LAB_02a0d578;
  lVar8 = *param_1;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
                    /* try { // try from 02a0d4dc to 02b0d4f3 has its CatchHandler @ 02a0d994 */
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06072ea0) {
        puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_02a0d510;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072ea0,0);
LAB_02a0d510:
  lVar8 = (*(code *)*puVar6)(param_1,puVar6[1]);
  if ((lVar8 == 0) || (*(long *)(lVar8 + 0x18) == 0)) goto LAB_02a0d578;
                    /* try { // try from 02a0d530 to 02b0d537 has its CatchHandler @ 02a0d778 */
  if (*(int *)(*(long *)(lVar8 + 0x18) + 0x10) != 2) {
    return uVar4;
  }
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06072e90;
  if ((bRam000000000646fb13 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90,0);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646fb13 = 1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar3 = System_DateTime__get_Kind_4e92fb8(&stack0xffffffffffffffd0,0);
  if (iVar3 != 1) {
    return uVar4;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_38 = System_DateTime__get_Now_4e936b0(0);
  uVar7 = System_DateTime__get_UtcNow_4e937d0(0);
  uStack_40 = System_DateTime__Subtract_4e94264(&uStack_38,uVar7,0);
  if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_06070ff8);
  }
  dVar11 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_40,0);
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  dVar12 = (double)FUN_05c86cb0(dVar11,&dStack_28);
  if (0.0 <= dVar11) {
    if (dVar12 != 0.5) {
      dStack_28 = (double)(long)(dVar11 + 0.5);
      goto LAB_02e08b34;
    }
    dVar11 = 1.0;
  }
  else {
    if (dVar12 != -0.5) {
      dStack_28 = (double)(long)(dVar11 + -0.5);
      goto LAB_02e08b34;
    }
    dVar11 = -1.0;
  }
  if (((long)dStack_28 & 1U) != 0) {
    dStack_28 = dStack_28 + dVar11;
  }
LAB_02e08b34:
  uStack_38 = System_DateTime__AddSeconds_4e923f8(dStack_28,&stack0xffffffffffffffd0,0);
  uVar7 = System_DateTime__get_Ticks_4e91724(&uStack_38,0);
  System_DateTime___ctor_4e90aac(&stack0xffffffffffffffd0,uVar7,2,0);
  return uVar4;
}

