/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$HasEntrancePanelDisplayCooldownElapsed
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__HasEntrancePanelDisplayCooldownElapsed (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$HasEntrancePanelDisplayCooldownElapsed
   bool 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__HasEntrancePanelDisplayCooldownElapsed
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

uint _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__HasEntrancePanelDisplayCooldownElapsed_2a9578c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined8 uStack_28;
  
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
  lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_LastJoinChanceTime_2a95938
                    (param_1);
  puVar2 = PTR_DAT_060751e0;
  puVar1 = PTR_DAT_06072e90;
  if (lVar4 < 1) {
    uVar3 = 1;
  }
  else {
    if (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uStack_28 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                          (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8),0);
    uVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_LastJoinChanceTime_2a95938
                      (param_1);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    auStack_40 = System_DateTimeOffset__FromUnixTimeSeconds_4e975ec(uVar5,0);
    uStack_30 = System_DateTimeOffset__get_UtcDateTime_4e969f0(auStack_40,0);
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c(lVar4);
    }
    uVar5 = System_DateTime__get_Date_4e9302c(&uStack_28,0);
    uVar6 = System_DateTime__get_Date_4e9302c(&uStack_30,0);
    uVar7 = System_DateTime__op_GreaterThan_4e953dc(uVar5,uVar6,0);
    uVar6 = uStack_28;
    uVar5 = uStack_30;
    if ((uVar7 & 1) == 0) {
      uVar3 = 0;
    }
    else {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = System_DateTime__op_Subtraction_4e951cc(uVar6,uVar5,0);
      if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06070ff8);
      }
      uVar6 = System_TimeSpan__FromHours_4ec9f08(0x4000000000000000,0);
      uVar3 = System_TimeSpan__op_GreaterThanOrEqual_4eca748(uVar5,uVar6,0);
    }
  }
  return uVar3 & 1;
}

