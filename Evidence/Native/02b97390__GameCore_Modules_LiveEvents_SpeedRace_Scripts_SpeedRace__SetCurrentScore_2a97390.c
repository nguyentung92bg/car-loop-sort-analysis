/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$SetCurrentScore
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__SetCurrentScore (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, int32_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$SetCurrentScore
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__SetCurrentScore
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, int32_t score, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__SetCurrentScore_2a97390
               (long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  int *piVar12;
  long *plVar13;
  undefined8 uStack_58;
  undefined8 uStack_48;
  
  if ((bRam000000000646e5f0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c0f0);
    FUN_028c25b8(PTR_DAT_06075638);
                    /* try { // try from 02b973d4 to 02c973f3 has its CatchHandler @ 02b97558 */
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02b97410 to 02c97413 has its CatchHandler @ 02b97554 */
                    /* try { // try from 02b97414 to 02c974bb has its CatchHandler @ 02b97020 */
    bRam000000000646e5f0 = 1;
  }
  lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
  if ((lVar7 != 0) && (*(int *)(lVar7 + 0x20) == 2)) {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
    uVar9 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0));
    if ((uVar8 & 1) == 0) {
      if ((uVar9 & 1) != 0) {
        lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                          (param_1);
                    /* try { // try from 02b974f4 to 02c974f7 has its CatchHandler @ 02b9753c */
                    /* try { // try from 02b974f8 to 02c974fb has its CatchHandler @ 02b97558 */
                    /* try { // try from 02b974fc to 02c974ff has its CatchHandler @ 02b97550 */
                    /* try { // try from 02b97500 to 02c97503 has its CatchHandler @ 02b9752c */
                    /* try { // try from 02b97504 to 02c97507 has its CatchHandler @ 02b9754c */
        uStack_48 = 0;
                    /* try { // try from 02b97508 to 02c9750b has its CatchHandler @ 02b97548 */
        System_Nullable_int____ctor_37d569c(&uStack_48,param_2,*(undefined8 *)PTR_DAT_0606d978);
                    /* catch() { ... } // from try @ 02b974d4 with catch @ 02b9750c
                       try { // try from 02b9750c to 02c9756f has its CatchHandler @ 02b97020 */
        if (lVar7 == 0) goto LAB_02b97944;
                    /* catch() { ... } // from try @ 02b974bc with catch @ 02b97510 */
                    /* catch() { ... } // from try @ 02b9723c with catch @ 02b97514 */
                    /* catch() { ... } // from try @ 02b971d4 with catch @ 02b97518 */
        *(undefined8 *)(lVar7 + 0x44) = uStack_48;
                    /* catch() { ... } // from try @ 02b97168 with catch @ 02b9751c */
                    /* catch() { ... } // from try @ 02b97244 with catch @ 02b97520 */
                    /* catch() { ... } // from try @ 02b97214 with catch @ 02b97524 */
                    /* catch() { ... } // from try @ 02b971e4 with catch @ 02b97528 */
        uVar6 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
                    /* catch() { ... } // from try @ 02b97500 with catch @ 02b9752c */
                    /* catch() { ... } // from try @ 02b97110 with catch @ 02b97530 */
        lVar7 = *param_1;
                    /* catch() { ... } // from try @ 02b97100 with catch @ 02b97534 */
                    /* catch() { ... } // from try @ 02b970f4 with catch @ 02b97538 */
                    /* catch() { ... } // from try @ 02b974f4 with catch @ 02b9753c */
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    /* catch() { ... } // from try @ 02b971f8 with catch @ 02b97540 */
                    /* catch() { ... } // from try @ 02b97264 with catch @ 02b97544 */
        if (uVar8 != 0) {
                    /* catch() { ... } // from try @ 02b9719c with catch @ 02b97548
                       catch() { ... } // from try @ 02b97508 with catch @ 02b97548 */
                    /* catch() { ... } // from try @ 02b9717c with catch @ 02b9754c
                       catch() { ... } // from try @ 02b97504 with catch @ 02b9754c */
          piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
                    /* catch() { ... } // from try @ 02b9712c with catch @ 02b97550
                       catch() { ... } // from try @ 02b974fc with catch @ 02b97550 */
                    /* catch() { ... } // from try @ 02b970e4 with catch @ 02b97554
                       catch() { ... } // from try @ 02b97340 with catch @ 02b97554
                       catch() { ... } // from try @ 02b97410 with catch @ 02b97554 */
                    /* catch() { ... } // from try @ 02b973d4 with catch @ 02b97558
                       catch() { ... } // from try @ 02b974f8 with catch @ 02b97558 */
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06072988) {
              puVar10 = (undefined8 *)(lVar7 + (long)(*piVar12 + 5) * 0x10 + 0x138);
              goto LAB_02b97624;
            }
            uVar8 = uVar8 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar8 != 0);
        }
                    /* try { // try from 02b97570 to 02c97587 has its CatchHandler @ 02b97664 */
        puVar10 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072988,5);
LAB_02b97624:
        (*(code *)*puVar10)(param_1,uVar6,10,1,puVar10[1]);
      }
    }
    else if ((uVar9 & 1) != 0) {
      lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                        (param_1);
      if (lVar7 == 0) {
LAB_02b97944:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(undefined8 *)(lVar7 + 0x44) = 0;
      _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___SetCurrentScore_45c4c4c
                (param_1,param_2,*(undefined8 *)PTR_DAT_0607c0f0);
      lVar7 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
                    /* try { // try from 02b974bc to 02c974c3 has its CatchHandler @ 02b97510 */
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06072988) {
            puVar10 = (undefined8 *)(lVar7 + (long)(*piVar12 + 5) * 0x10 + 0x138);
            goto LAB_02b97588;
          }
          uVar8 = uVar8 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar8 != 0);
      }
                    /* try { // try from 02b974d4 to 02c974df has its CatchHandler @ 02b9750c */
      puVar10 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072988,5);
LAB_02b97588:
                    /* try { // try from 02b97588 to 02c97653 has its CatchHandler @ 02b97020 */
      (*(code *)*puVar10)(param_1,param_2,10,1,puVar10[1]);
      lVar7 = param_1[9];
      if ((bRam000000000646e5cb & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075628);
        bRam000000000646e5cb = 1;
      }
      puVar2 = PTR_DAT_060743f8;
      plVar13 = (long *)param_1[4];
      if (plVar13 == (long *)0x0) goto LAB_02b97944;
      lVar11 = *plVar13;
      uVar8 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar8 != 0) {
        piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar10 = (undefined8 *)(lVar11 + (long)*piVar12 * 0x10 + 0x138);
            goto LAB_02b9764c;
          }
          uVar8 = uVar8 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar8 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar13,*(long *)PTR_DAT_060743f8,0);
LAB_02b9764c:
                    /* try { // try from 02b97654 to 02c97663 has its CatchHandler @ 02b97664 */
      uVar6 = (*(code *)*puVar10)(plVar13,puVar10[1]);
      puVar1 = PTR_DAT_0606d978;
                    /* catch() { ... } // from try @ 02b97570 with catch @ 02b97664
                       catch() { ... } // from try @ 02b97654 with catch @ 02b97664 */
                    /* try { // try from 02b97668 to 02c9766b has its CatchHandler @ 02b97674 */
      uStack_48 = 0;
                    /* try { // try from 02b9766c to 02c97677 has its CatchHandler @ 02b97020 */
      System_Nullable_int____ctor_37d569c(&uStack_48,uVar6,*(undefined8 *)PTR_DAT_0606d978);
                    /* catch() { ... } // from try @ 02b97668 with catch @ 02b97674 */
      uStack_58 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_58,param_2,*(undefined8 *)puVar1);
      uVar5 = uStack_48;
      uVar4 = uStack_58;
      puVar1 = PTR_DAT_06074830;
      lVar11 = *plVar13;
      uVar8 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar8 != 0) {
        piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06074830) {
            puVar10 = (undefined8 *)(lVar11 + (long)(*piVar12 + 10) * 0x10 + 0x138);
            goto LAB_02b976e8;
          }
          uVar8 = uVar8 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar8 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar13,*(long *)PTR_DAT_06074830,10);
LAB_02b976e8:
      uVar6 = (*(code *)*puVar10)(plVar13,uVar5,uVar4,puVar10[1]);
      if ((lVar7 == 0) ||
         (_GameCore_Modules_FakeRace_FakeRacer__SetScore_2b8c774(lVar7,uVar6,0),
         puVar3 = PTR_DAT_06075638, param_1 == (long *)0x0)) goto LAB_02b97944;
      lVar7 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06075638) {
            puVar10 = (undefined8 *)(lVar7 + (long)(*piVar12 + 0x22) * 0x10 + 0x138);
            goto LAB_02b9776c;
          }
          uVar8 = uVar8 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar8 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0x22);
LAB_02b9776c:
      (*(code *)*puVar10)(param_1,puVar10[1]);
      lVar11 = *param_1;
      lVar7 = *(long *)puVar3;
      uVar8 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar8 != 0) {
        piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar7) {
            puVar10 = (undefined8 *)(lVar11 + (long)(*piVar12 + 0x24) * 0x10 + 0x138);
            goto LAB_02b977c8;
          }
          uVar8 = uVar8 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar8 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(param_1,lVar7,0x24);
LAB_02b977c8:
      (*(code *)*puVar10)(param_1,puVar10[1]);
      if ((bRam000000000646e5cb & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075628);
        bRam000000000646e5cb = 1;
      }
      plVar13 = (long *)param_1[4];
      if (plVar13 == (long *)0x0) goto LAB_02b97944;
      lVar7 = *plVar13;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
            puVar10 = (undefined8 *)(lVar7 + (long)*piVar12 * 0x10 + 0x138);
            goto LAB_02b97844;
          }
          uVar8 = uVar8 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar8 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar2,0);
LAB_02b97844:
      uVar6 = (*(code *)*puVar10)(plVar13,puVar10[1]);
      lVar7 = *plVar13;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
            puVar10 = (undefined8 *)(lVar7 + (long)(*piVar12 + 8) * 0x10 + 0x138);
            goto LAB_02b978a4;
          }
          uVar8 = uVar8 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar8 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar1,8);
LAB_02b978a4:
      uVar8 = (*(code *)*puVar10)(plVar13,uVar6,0,puVar10[1]);
      if ((uVar8 & 1) != 0) {
        lVar11 = *param_1;
        lVar7 = *(long *)puVar3;
        uVar8 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar8 != 0) {
          piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == lVar7) {
              puVar10 = (undefined8 *)(lVar11 + (long)(*piVar12 + 0x20) * 0x10 + 0x138);
              goto LAB_02b9790c;
            }
            uVar8 = uVar8 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar8 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(param_1,lVar7,0x20);
LAB_02b9790c:
        (*(code *)*puVar10)(param_1,puVar10[1]);
      }
      _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__SetStageIndex_2a97948(param_1);
    }
    _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__CheckEventState_2a97aa0(param_1);
  }
  return;
}

