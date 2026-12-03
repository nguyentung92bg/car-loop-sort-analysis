/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$<SimulateDurationForRacers>g__GetLimitedPassedDuration|73_0
float _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent___SimulateDurationForRacers_g__GetLimitedPassedDuration_73_0 (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, float requestedDelta, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$<SimulateDurationForRacers>g__GetLimitedPassedDuration|73_0
   float 
   _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent___SimulateDurationForRacers_g__GetLimitedPassedDuration_73_0
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, float
   requestedDelta, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent___SimulateDurationForRacers_g__GetLimitedPassedDuration_73_0_2afcba8
          (undefined1 param_1 [16],long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  float *pfVar10;
  int *piVar11;
  undefined8 uVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  float fVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_06072e88;
  uVar19 = param_1._8_8_;
  uVar18 = param_1._0_8_;
  if ((bRam000000000646e933 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_0607c040);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_0606ff50);
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646e933 = 1;
  }
  puVar3 = PTR_DAT_0607c040;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar4 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    lVar7 = *param_2;
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    uStack_58 = uVar4;
    if (uVar9 != 0) {
      piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
          puVar5 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02bfccb8;
        }
        uVar9 = uVar9 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar3,0);
LAB_02bfccb8:
    lVar7 = (*(code *)*puVar5)(param_2,puVar5[1]);
    puVar1 = PTR_DAT_06072e90;
    if (lVar7 != 0) {
      uVar12 = *(undefined8 *)(lVar7 + 0x18);
      if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06072e90);
      }
      uVar9 = System_DateTime__op_GreaterThan_4e953dc(uVar4,uVar12,0);
      if ((uVar9 & 1) != 0) {
        lVar7 = *param_2;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
              puVar5 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_02bfcd48;
            }
            uVar9 = uVar9 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar3,0);
LAB_02bfcd48:
        lVar7 = (*(code *)*puVar5)(param_2,puVar5[1]);
        if (lVar7 == 0) goto LAB_02bfcf28;
        uVar4 = *(undefined8 *)(lVar7 + 0x18);
      }
      puVar2 = PTR_DAT_06070ff8;
      uStack_60 = uVar4;
      if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) != 0) {
        uVar4 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__get_LastSyncedServerDate_2ae55f0
                          ();
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        puVar1 = PTR_DAT_0606f378;
        uStack_68 = System_DateTime__Subtract_4e94264(&uStack_60,uVar4,0);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        uVar4 = System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_68,0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        dVar14 = (double)System_Math__Max_4eb3b58(0,uVar4,0);
        lVar7 = *param_2;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
              puVar5 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_02bfce4c;
            }
            uVar9 = uVar9 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar3,0);
LAB_02bfce4c:
        lVar7 = (*(code *)*puVar5)(param_2,puVar5[1]);
        puVar1 = PTR_DAT_0606ff50;
        if (lVar7 != 0) {
          uStack_68 = System_DateTime__Subtract_4e94264(&uStack_58,*(undefined8 *)(lVar7 + 0x10),0);
          uVar4 = System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_68,0);
          dVar15 = (double)System_Math__Max_4eb3b58(0,uVar4,0);
          lVar7 = FUN_028c269c(*(undefined8 *)puVar1,3);
          if (lVar7 != 0) {
            uVar6 = (uint)*(ulong *)(lVar7 + 0x18);
            if (uVar6 != 0) {
              fVar17 = param_1._0_4_;
              *(float *)(lVar7 + 0x20) = fVar17;
              if (uVar6 != 1) {
                fVar13 = (float)dVar14;
                *(float *)(lVar7 + 0x24) = fVar13;
                if (2 < uVar6) {
                  *(float *)(lVar7 + 0x28) = (float)dVar15;
                  if (1 < (int)uVar6) {
                    if (fVar17 <= fVar13) {
                      fVar13 = fVar17;
                    }
                    uVar19 = 0;
                    uVar18 = (ulong)(uint)fVar13;
                    lVar8 = (*(ulong *)(lVar7 + 0x18) & 0xffffffff) - 2;
                    if (lVar8 != 0) {
                      pfVar10 = (float *)(lVar7 + 0x28);
                      uVar9 = uVar18;
                      do {
                        uVar18 = (ulong)(uint)*pfVar10;
                        if ((float)uVar9 <= *pfVar10) {
                          uVar18 = uVar9;
                        }
                        uVar19 = 0;
                        lVar8 = lVar8 + -1;
                        pfVar10 = pfVar10 + 1;
                        uVar9 = uVar18;
                      } while (lVar8 != 0);
                    }
                  }
                  auVar16._8_8_ = uVar19;
                  auVar16._0_8_ = uVar18;
                  return auVar16;
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
        }
      }
    }
  }
LAB_02bfcf28:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

