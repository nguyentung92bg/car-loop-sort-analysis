/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$SetRemainingRaceDuration
void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__SetRemainingRaceDuration (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, bool checkDuration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$SetRemainingRaceDuration
   void 
   _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__SetRemainingRaceDuration
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, bool
   checkDuration, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__SetRemainingRaceDuration_2afbf64
               (long *param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uVar11;
  float fVar12;
  double dVar13;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_0607c040;
  if ((bRam000000000646e92d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607c040);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646e92d = 1;
  }
  uStack_48 = 0;
  lVar8 = *param_1;
  lVar7 = *(long *)puVar1;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == lVar7) {
        puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_02bfc038;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar7,0);
LAB_02bfc038:
  lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
  puVar3 = PTR_DAT_06072e90;
  puVar2 = PTR_DAT_06072e88;
  if (lVar7 != 0) {
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06072e90);
    }
    iVar4 = System_DateTime__get_Kind_4e92fb8(lVar7 + 0x18,0);
    if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
      uVar6 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                        (**(long **)(*(long *)puVar2 + 0xb8),0);
      if (iVar4 == 2) {
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedLocalTime_2d089d4(uVar6,0)
        ;
      }
      lVar8 = *param_1;
      lVar7 = *(long *)puVar1;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar7) {
            puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_02bfc11c;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar7,0);
LAB_02bfc11c:
      lVar7 = (*(code *)*puVar5)(param_1,puVar5[1]);
      puVar1 = PTR_DAT_06070ff8;
      if (lVar7 != 0) {
        uVar11 = *(undefined8 *)(lVar7 + 0x18);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar3);
        }
        puVar2 = PTR_DAT_06075638;
        uStack_48 = System_DateTime__op_Subtraction_4e951cc(uVar11,uVar6,0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        dVar13 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_48,0);
        lVar8 = *param_1;
        lVar7 = *(long *)puVar2;
        fVar12 = (float)dVar13;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (fVar12 <= 0.0) {
          fVar12 = 0.0;
        }
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == lVar7) {
              puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 6) * 0x10 + 0x138);
              goto LAB_02bfc1e4;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar7,6);
LAB_02bfc1e4:
        (*(code *)*puVar5)(fVar12,param_1,puVar5[1]);
        if ((param_2 & 1) != 0) {
          lVar8 = *param_1;
          lVar7 = *(long *)puVar2;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == lVar7) {
                puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 0x2f) * 0x10 + 0x138);
                goto LAB_02bfc248;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(param_1,lVar7,0x2f);
LAB_02bfc248:
          (*(code *)*puVar5)(param_1,puVar5[1]);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

