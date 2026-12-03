/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineFollower$$ApplyBoosterCellShiftAnimated
void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__ApplyBoosterCellShiftAnimated (_Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* __this, int32_t newEdgeIndex, double currentPercent, double targetPercent, float duration, int32_t newCellCount, int32_t offset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineFollower$$ApplyBoosterCellShiftAnimated
   void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__ApplyBoosterCellShiftAnimated
   (_Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* __this, int32_t newEdgeIndex, double
   currentPercent, double targetPercent, float duration, int32_t newCellCount, int32_t offset, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__ApplyBoosterCellShiftAnimated_2a15c6c
               (double param_1,double param_2,float param_3,long *param_4,undefined4 param_5,
               int param_6,int param_7)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  
  puVar2 = PTR_DAT_06072248;
  if ((bRam000000000646e1d1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073460);
    FUN_028c25b8(PTR_DAT_06072248);
    bRam000000000646e1d1 = 1;
  }
  lVar8 = *param_4;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
        puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 7) * 0x10 + 0x138);
        goto LAB_02b15d24;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar2,7);
LAB_02b15d24:
  puVar3 = PTR_DAT_06073460;
  (*(code *)*puVar6)(param_4,param_5,puVar6[1]);
  lVar8 = *param_4;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
        puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 9) * 0x10 + 0x138);
        goto LAB_02b15d8c;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar2,9);
LAB_02b15d8c:
  (*(code *)*puVar6)(param_4,param_5,puVar6[1]);
  plVar7 = (long *)thunk_FUN_0287a254(param_4,*(undefined8 *)puVar3);
  if (plVar7 != (long *)0x0) {
    lVar8 = *plVar7;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
          puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 6) * 0x10 + 0x138);
          goto LAB_02b15e00;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar3,6);
LAB_02b15e00:
    iVar4 = (*(code *)*puVar6)(plVar7,puVar6[1]);
    if ((0 < param_6) && (-1 < iVar4)) {
      lVar8 = *plVar7;
      iVar4 = 0;
      if (param_6 != 0) {
        iVar4 = param_7 / param_6;
      }
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      iVar4 = (param_7 - iVar4 * param_6) + param_6;
      iVar1 = 0;
      if (param_6 != 0) {
        iVar1 = iVar4 / param_6;
      }
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
            puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 6) * 0x10 + 0x138);
            goto LAB_02b15e7c;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar3,6);
LAB_02b15e7c:
      iVar5 = (*(code *)*puVar6)(plVar7,puVar6[1]);
      lVar8 = *plVar7;
      iVar5 = iVar5 + (iVar4 - iVar1 * param_6);
      iVar4 = 0;
      if (param_6 != 0) {
        iVar4 = iVar5 / param_6;
      }
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
            puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 7) * 0x10 + 0x138);
            goto LAB_02b15ee4;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar3,7);
LAB_02b15ee4:
      (*(code *)*puVar6)(plVar7,iVar5 - iVar4 * param_6,puVar6[1]);
    }
  }
  lVar8 = *param_4;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
        puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_02b15f40;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar2,0);
LAB_02b15f40:
  lVar8 = (*(code *)*puVar6)(param_4,puVar6[1]);
  if ((lVar8 != 0) && (lVar8 = *(long *)(lVar8 + 0x28), lVar8 != 0)) {
    if (param_1 <= param_2) {
      fVar11 = (float)Dreamteck_Splines_SplineComputer__CalculateLength_2d94054
                                (param_1,param_2,lVar8,0);
    }
    else {
      fVar11 = (float)Dreamteck_Splines_SplineComputer__CalculateLength_2d94054
                                (param_1,0x3ff0000000000000,lVar8,0);
      lVar8 = *param_4;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
            puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_02b15fd8;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar2,0);
LAB_02b15fd8:
      lVar8 = (*(code *)*puVar6)(param_4,puVar6[1]);
      if ((lVar8 == 0) || (*(long *)(lVar8 + 0x28) == 0)) goto LAB_02b16300;
      fVar12 = (float)Dreamteck_Splines_SplineComputer__CalculateLength_2d94054
                                (0,param_2,*(long *)(lVar8 + 0x28),0);
      fVar11 = fVar11 + fVar12;
    }
    lVar8 = *param_4;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (param_3 <= 0.0) {
      param_3 = _UNK_012b59e8;
    }
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
          puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 0xd) * 0x10 + 0x138);
          goto LAB_02b16064;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar2,0xd);
LAB_02b16064:
    (*(code *)*puVar6)(param_4,1,puVar6[1]);
    lVar8 = *param_4;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
          puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02b160c0;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar2,0);
LAB_02b160c0:
    lVar8 = (*(code *)*puVar6)(param_4,puVar6[1]);
    if (lVar8 != 0) {
      UnityEngine_Behaviour__set_enabled_5864cc8(lVar8,1,0);
      lVar8 = *param_4;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
            puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_02b16128;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar2,0);
LAB_02b16128:
      lVar8 = (*(code *)*puVar6)(param_4,puVar6[1]);
      if (lVar8 != 0) {
        *(undefined4 *)(lVar8 + 0x250) = 0;
        lVar8 = *param_4;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
              puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_02b16188;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar2,0);
LAB_02b16188:
        lVar8 = (*(code *)*puVar6)(param_4,puVar6[1]);
        if (lVar8 != 0) {
          *(undefined4 *)(lVar8 + 0x24c) = 1;
          lVar8 = *param_4;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                goto LAB_02b161ec;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar2,0);
LAB_02b161ec:
          lVar8 = (*(code *)*puVar6)(param_4,puVar6[1]);
          if (lVar8 != 0) {
            Dreamteck_Splines_SplineFollower__set_followSpeed_2d9750c(fVar11 / param_3,lVar8,0);
            lVar8 = *param_4;
            uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
            if (uVar9 != 0) {
              piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                  puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                  goto LAB_02b16254;
                }
                uVar9 = uVar9 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar9 != 0);
            }
            puVar6 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar2,0);
LAB_02b16254:
            plVar7 = (long *)(*(code *)*puVar6)(param_4,puVar6[1]);
            if (plVar7 != (long *)0x0) {
              (**(code **)(*plVar7 + 0x2e8))(param_1,plVar7,0,0,*(undefined8 *)(*plVar7 + 0x2f0));
              lVar8 = *param_4;
              uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
              if (uVar9 != 0) {
                piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                    puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                    goto LAB_02b162cc;
                  }
                  uVar9 = uVar9 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar9 != 0);
              }
              puVar6 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar2,0);
LAB_02b162cc:
              plVar7 = (long *)(*(code *)*puVar6)(param_4,puVar6[1]);
              if (plVar7 != (long *)0x0) {
                if (*(char *)((long)plVar7 + 0x255) != '\x01') {
                  if (*(char *)((long)plVar7 + 0x254) != '\0') {
                    lVar8 = (**(code **)(*plVar7 + 0x328))
                                      (plVar7,*(undefined8 *)(*plVar7 + 0x330),0);
                    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    UnityEngine_Transform__get_position_5873c08(lVar8,0);
                    (**(code **)(*plVar7 + 0x288))
                              (plVar7,plVar7 + 0x2c,*(undefined8 *)(*plVar7 + 0x290));
                    (**(code **)(*plVar7 + 0x2e8))
                              (plVar7[0x33],plVar7,0,0,*(undefined8 *)(*plVar7 + 0x2f0));
                  }
                  *(undefined1 *)((long)plVar7 + 0x255) = 1;
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_02b16300:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

