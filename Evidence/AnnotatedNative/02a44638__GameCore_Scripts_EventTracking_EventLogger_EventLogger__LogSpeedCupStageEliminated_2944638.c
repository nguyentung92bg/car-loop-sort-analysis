/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSpeedCupStageEliminated
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSpeedCupStageEliminated (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSpeedCupStageEliminated
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSpeedCupStageEliminated
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSpeedCupStageEliminated_2944638
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_060748c0;
  if ((bRam000000000646da30 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074288);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06074810);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_06070ff8);
    FUN_028c25b8(PTR_DAT_060748c8);
    FUN_028c25b8(PTR_DAT_060748c0);
    FUN_028c25b8(PTR_DAT_060748d0 /* "speed_cup_stage_eliminated" */);
    bRam000000000646da30 = 1;
  }
  uStack_48 = 0;
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass198_0___ctor_295cff0
            (lVar5,0);
  if ((*(long *)(param_1 + 0x50) != 0) &&
     (lVar6 = System_Lazy_object___get_Value_34b5d60
                        (*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_06074810),
     puVar2 = PTR_DAT_06072e88, lVar5 != 0)) {
    plVar8 = (long *)(lVar5 + 0x10);
    *plVar8 = lVar6;
    thunk_FUN_028d9024(plVar8,lVar6);
    if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
      uVar7 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                        (**(long **)(*(long *)puVar2 + 0xb8),0);
      if ((*plVar8 != 0) &&
         (lVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                            (*plVar8,0), puVar2 = PTR_DAT_06070ff8, lVar6 != 0)) {
        uVar9 = *(undefined8 *)(lVar6 + 0x10);
        if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06072e90);
        }
        puVar1 = PTR_DAT_0606f378;
        uStack_48 = System_DateTime__op_Subtraction_4e951cc(uVar7,uVar9,0);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        puVar4 = PTR_DAT_060748d0 /* "speed_cup_stage_eliminated" */;
        puVar3 = PTR_DAT_060748c8;
        puVar2 = PTR_DAT_06074288;
        uVar7 = System_TimeSpan__get_TotalMilliseconds_4ec9b58(&uStack_48,0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = System_Math__Max_4eb3b58(0,uVar7,0);
        *(undefined8 *)(lVar5 + 0x18) = uVar7;
        uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        System_Action_object____ctor_3688f8c(uVar7,lVar5,*(undefined8 *)puVar3,0);
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSpeedRace_2943ba0
                  (param_1,*(undefined8 *)puVar4,uVar7);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

