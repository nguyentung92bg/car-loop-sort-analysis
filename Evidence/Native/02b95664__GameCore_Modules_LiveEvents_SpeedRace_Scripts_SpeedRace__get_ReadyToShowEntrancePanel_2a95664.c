/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_ReadyToShowEntrancePanel
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_ReadyToShowEntrancePanel (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$get_ReadyToShowEntrancePanel
   bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_ReadyToShowEntrancePanel
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

uint _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_ReadyToShowEntrancePanel_2a95664
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646e5e0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074830);
    bRam000000000646e5e0 = 1;
  }
  iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar3 == 2) {
    if ((bRam000000000646e5cb & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06075628);
      bRam000000000646e5cb = 1;
    }
    plVar11 = (long *)param_1[4];
    if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar8 = *plVar11;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06074830) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 2) * 0x10 + 0x138);
          goto LAB_02b95728;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_06074830,2);
LAB_02b95728:
    uVar9 = (*(code *)*puVar5)(plVar11,puVar5[1]);
    if (((uVar9 & 1) == 0) &&
       ((lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                           (param_1), lVar8 == 0 || (*(uint *)(lVar8 + 0x20) < 2)))) {
      iVar3 = (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
      if (iVar3 == 2) {
        if ((bRam000000000646e5fb & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060751e0);
          FUN_028c25b8(PTR_DAT_06072e90);
          FUN_028c25b8(PTR_DAT_06072e88);
          FUN_028c25b8(PTR_DAT_06070ff8);
          bRam000000000646e5fb = 1;
        }
        uStack_30 = 0;
        uStack_28 = 0;
        auStack_40._0_8_ = 0;
        auStack_40._8_8_ = 0;
        lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_LastJoinChanceTime_2a95938
                          (param_1);
        puVar2 = PTR_DAT_060751e0;
        puVar1 = PTR_DAT_06072e90;
        if (lVar8 < 1) {
          uVar4 = 1;
        }
        else {
          if (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uStack_28 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                                (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8),0);
          uVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_LastJoinChanceTime_2a95938
                            (param_1);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          auStack_40 = System_DateTimeOffset__FromUnixTimeSeconds_4e975ec(uVar6,0);
          uStack_30 = System_DateTimeOffset__get_UtcDateTime_4e969f0(auStack_40,0);
          lVar8 = *(long *)puVar1;
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c(lVar8);
          }
          uVar6 = System_DateTime__get_Date_4e9302c(&uStack_28,0);
          uVar7 = System_DateTime__get_Date_4e9302c(&uStack_30,0);
          uVar9 = System_DateTime__op_GreaterThan_4e953dc(uVar6,uVar7,0);
          uVar7 = uStack_28;
          uVar6 = uStack_30;
          if ((uVar9 & 1) == 0) {
            uVar4 = 0;
          }
          else {
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar6 = System_DateTime__op_Subtraction_4e951cc(uVar7,uVar6,0);
            if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_06070ff8);
            }
            uVar7 = System_TimeSpan__FromHours_4ec9f08(0x4000000000000000,0);
            uVar4 = System_TimeSpan__op_GreaterThanOrEqual_4eca748(uVar6,uVar7,0);
          }
        }
        return uVar4 & 1;
      }
    }
  }
  return 0;
}

