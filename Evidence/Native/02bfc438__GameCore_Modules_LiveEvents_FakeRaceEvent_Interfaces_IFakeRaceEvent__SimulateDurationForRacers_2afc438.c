/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$SimulateDurationForRacers
void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__SimulateDurationForRacers (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, float deltaTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$SimulateDurationForRacers
   void 
   _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__SimulateDurationForRacers
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, float deltaTime,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__SimulateDurationForRacers_2afc438
               (ulong param_1,long *param_2)

{
  bool bVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  undefined8 uStack_78;
  
  puVar3 = PTR_DAT_06075638;
  if ((bRam000000000646e92f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_0607db28);
    FUN_028c25b8(PTR_DAT_0607db30);
    FUN_028c25b8(PTR_DAT_0607db38);
    FUN_028c25b8(PTR_DAT_0607c040);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0607db40);
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646e92f = 1;
  }
  uStack_78 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  lStack_90 = 0;
  lVar12 = *param_2;
  uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar14 != 0) {
    piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
        puVar10 = (undefined8 *)(lVar12 + (long)(*piVar15 + 0x17) * 0x10 + 0x138);
        goto LAB_02bfc548;
      }
      uVar14 = uVar14 - 1;
      piVar15 = piVar15 + 4;
    } while (uVar14 != 0);
  }
  puVar10 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar3,0x17);
LAB_02bfc548:
  iVar7 = (*(code *)*puVar10)(param_2,puVar10[1]);
  if (iVar7 != 2) {
    return;
  }
  if (1.0 < (float)param_1) {
    param_1 = _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent___SimulateDurationForRacers_g__GetLimitedPassedDuration_73_0_2afcba8
                        (param_1,param_2);
  }
  lVar12 = *param_2;
  uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar14 != 0) {
    piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
        puVar10 = (undefined8 *)(lVar12 + (long)(*piVar15 + 9) * 0x10 + 0x138);
        goto LAB_02bfc5c8;
      }
      uVar14 = uVar14 - 1;
      piVar15 = piVar15 + 4;
    } while (uVar14 != 0);
  }
  puVar10 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar3,9);
LAB_02bfc5c8:
  iVar7 = (*(code *)*puVar10)(param_2,puVar10[1]);
  if (iVar7 < 1) {
    uVar8 = 1;
LAB_02bfc738:
    lVar12 = *param_2;
    uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
          puVar10 = (undefined8 *)(lVar12 + (long)(*piVar15 + 0x32) * 0x10 + 0x138);
          goto LAB_02bfc788;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar3,0x32);
LAB_02bfc788:
    (*(code *)*puVar10)(param_2,0,puVar10[1]);
    puVar6 = PTR_DAT_0607db40;
    puVar5 = PTR_DAT_0607db30;
    puVar4 = PTR_DAT_0607c040;
    fVar17 = (float)param_1;
    uVar9 = 0;
    if (0.0 < fVar17) {
      bVar2 = false;
      uVar9 = 0;
LAB_02bfc7e0:
      do {
        lVar12 = *param_2;
        uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)puVar4) {
              puVar10 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
              goto LAB_02bfc82c;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar4,0);
LAB_02bfc82c:
        lVar12 = (*(code *)*puVar10)(param_2,puVar10[1]);
        if ((lVar12 == 0) || (*(long *)(lVar12 + 0x28) == 0)) goto LAB_02bfcb64;
        fVar19 = (float)param_1;
        fVar18 = fVar19;
        if (60.0 < fVar19) {
          fVar18 = 60.0;
        }
        fVar19 = fVar19 - fVar18;
        param_1 = (ulong)(uint)fVar19;
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_b8,*(long *)(lVar12 + 0x28),*(undefined8 *)puVar6);
        bVar1 = false;
        uStack_98 = uStack_b0;
        uStack_a0 = uStack_b8;
        lStack_90 = lStack_a8;
        if ((uVar8 & 1) == 0) {
          fVar18 = fVar18 + fVar18;
        }
        while (uVar14 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                  (&uStack_a0,*(undefined8 *)puVar5), lVar12 = lStack_90,
              (uVar14 & 1) != 0) {
          lVar13 = *param_2;
          uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
          if (uVar14 != 0) {
            piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
                puVar10 = (undefined8 *)(lVar13 + (long)(*piVar15 + 0x30) * 0x10 + 0x138);
                goto LAB_02bfc8e0;
              }
              uVar14 = uVar14 - 1;
              piVar15 = piVar15 + 4;
            } while (uVar14 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar3,0x30);
LAB_02bfc8e0:
          uVar14 = (*(code *)*puVar10)(param_2,lVar12,puVar10[1]);
          if ((uVar14 & 1) != 0) {
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar13 = *param_2;
            iVar7 = *(int *)(lVar12 + 0x18);
            uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
            if (uVar14 != 0) {
              piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
              do {
                if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
                  puVar10 = (undefined8 *)(lVar13 + (long)(*piVar15 + 0x34) * 0x10 + 0x138);
                  goto LAB_02bfc950;
                }
                uVar14 = uVar14 - 1;
                piVar15 = piVar15 + 4;
              } while (uVar14 != 0);
            }
            puVar10 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar3,0x34);
LAB_02bfc950:
            (*(code *)*puVar10)(fVar18,param_2,lVar12,puVar10[1]);
            bVar1 = (bool)(bVar1 | iVar7 != *(int *)(lVar12 + 0x18));
          }
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_a0,*(undefined8 *)PTR_DAT_0607db28);
        if (!bVar1) {
          if ((uVar9 & 1) != 0 || fVar19 <= 0.0) {
            if (!bVar2) goto LAB_02bfcadc;
            goto LAB_02bfca80;
          }
          goto LAB_02bfc7e0;
        }
        lVar12 = *param_2;
        uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
              puVar10 = (undefined8 *)(lVar12 + (long)(*piVar15 + 0x31) * 0x10 + 0x138);
              goto LAB_02bfca54;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar3,0x31);
LAB_02bfca54:
        uVar9 = (*(code *)*puVar10)(param_2,puVar10[1]);
        if (((uVar9 & 1) != 0) || (bVar2 = true, fVar19 <= 0.0)) break;
      } while( true );
    }
    if (0.0 < fVar17) {
LAB_02bfca80:
      lVar12 = *param_2;
      uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar14 != 0) {
        piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
            puVar10 = (undefined8 *)(lVar12 + (long)(*piVar15 + 0x24) * 0x10 + 0x138);
            goto LAB_02bfcad0;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar3,0x24);
LAB_02bfcad0:
      (*(code *)*puVar10)(param_2,puVar10[1]);
    }
LAB_02bfcadc:
    if ((uVar9 & 1) != 0) {
      lVar12 = *param_2;
      uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar14 != 0) {
        piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
            puVar10 = (undefined8 *)(lVar12 + (long)(*piVar15 + 0x20) * 0x10 + 0x138);
            goto LAB_02bfcb30;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar3,0x20);
LAB_02bfcb30:
      (*(code *)*puVar10)(param_2,puVar10[1]);
    }
    return;
  }
  if (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8) != 0) {
    uStack_78 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                          (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8),0);
    lVar12 = *param_2;
    uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
          puVar10 = (undefined8 *)(lVar12 + (long)(*piVar15 + 0xe) * 0x10 + 0x138);
          goto LAB_02bfc658;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar3,0xe);
LAB_02bfc658:
    lVar12 = (*(code *)*puVar10)(param_2,puVar10[1]);
    if (lVar12 != 0) {
      uVar16 = *(undefined8 *)(lVar12 + 0x50);
      if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06072e90);
      }
      uVar16 = System_DateTime__Subtract_4e94264(&uStack_78,uVar16,0);
      lVar12 = *param_2;
      uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar14 != 0) {
        piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
            puVar10 = (undefined8 *)(lVar12 + (long)(*piVar15 + 9) * 0x10 + 0x138);
            goto LAB_02bfc6ec;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar3,9);
LAB_02bfc6ec:
      iVar7 = (*(code *)*puVar10)(param_2,puVar10[1]);
      if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06070ff8);
      }
      uVar11 = System_TimeSpan__FromSeconds_4eca0dc((double)iVar7,0);
      uVar8 = System_TimeSpan__op_GreaterThan_4eca73c(uVar16,uVar11,0);
      uVar8 = uVar8 ^ 1;
      goto LAB_02bfc738;
    }
  }
LAB_02bfcb64:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

