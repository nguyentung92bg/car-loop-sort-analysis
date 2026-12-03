/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$LogRaceFinish
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__LogRaceFinish (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$LogRaceFinish
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__LogRaceFinish
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__LogRaceFinish_2a99060(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined8 uStack_48;
  
  if ((bRam000000000646e5ff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e5ff = 1;
  }
  if ((bRam000000000646e5cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075628);
    bRam000000000646e5cb = 1;
  }
  puVar2 = PTR_DAT_06074830;
  plVar13 = *(long **)(param_1 + 0x20);
  if (plVar13 != (long *)0x0) {
    lVar10 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
                    /* try { // try from 02b990f4 to 02c990fb has its CatchHandler @ 02b99180 */
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060743f8) {
                    /* try { // try from 02b99120 to 02c9916f has its CatchHandler @ 02b99044 */
          puVar9 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_02b99128;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
                    /* try { // try from 02b99114 to 02c9911f has its CatchHandler @ 02b9917c */
    puVar9 = (undefined8 *)FUN_028afe54(plVar13,*(long *)PTR_DAT_060743f8,0);
LAB_02b99128:
    puVar1 = PTR_DAT_060713c8;
    uVar5 = (*(code *)*puVar9)(plVar13,puVar9[1]);
    lVar10 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b990f4 with catch @ 02b99180
                        */
          puVar9 = (undefined8 *)(lVar10 + (long)(*piVar12 + 8) * 0x10 + 0x138);
          goto LAB_02b99190;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
                    /* try { // try from 02b99170 to 02c99173 has its CatchHandler @ 02b99178 */
                    /* try { // try from 02b99174 to 02c99197 has its CatchHandler @ 02b99044 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b99170 with catch @ 02b99178
                        */
    puVar9 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar2,8);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b99114 with catch @ 02b9917c
                        */
LAB_02b99190:
                    /* try { // try from 02b99198 to 02c9919b has its CatchHandler @ 02b991c4 */
                    /* try { // try from 02b9919c to 02c991d3 has its CatchHandler @ 02b99044 */
    uVar11 = (*(code *)*puVar9)(plVar13,uVar5,0,puVar9[1]);
    puVar3 = PTR_DAT_060748c0;
    puVar2 = PTR_DAT_060748a8;
    lVar10 = **(long **)(*(long *)puVar1 + 0xb8);
    if (lVar10 != 0) {
      if ((uVar11 & 1) == 0) {
        if ((bRam000000000646da30 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06074288,0);
          FUN_028c25b8(PTR_DAT_06072e90);
          FUN_028c25b8(PTR_DAT_06074810);
          FUN_028c25b8(PTR_DAT_0606f378);
          FUN_028c25b8(PTR_DAT_06072e88);
          FUN_028c25b8(PTR_DAT_06070ff8);
          FUN_028c25b8(PTR_DAT_060748c8);
          FUN_028c25b8(PTR_DAT_060748c0);
          FUN_028c25b8(PTR_DAT_060748d0);
          bRam000000000646da30 = 1;
        }
        uStack_48 = 0;
        lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass198_0___ctor_295cff0
                  (lVar6,0);
        if ((*(long *)(lVar10 + 0x50) != 0) &&
           (lVar7 = System_Lazy_object___get_Value_34b5d60
                              (*(long *)(lVar10 + 0x50),*(undefined8 *)PTR_DAT_06074810),
           puVar2 = PTR_DAT_06072e88, lVar6 != 0)) {
          plVar13 = (long *)(lVar6 + 0x10);
          *plVar13 = lVar7;
          thunk_FUN_028d9024(plVar13,lVar7);
          if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
            uVar8 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                              (**(long **)(*(long *)puVar2 + 0xb8),0);
            if ((*plVar13 != 0) &&
               (lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                                  (*plVar13,0), puVar2 = PTR_DAT_06070ff8, lVar7 != 0)) {
              uVar14 = *(undefined8 *)(lVar7 + 0x10);
              if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_06072e90);
              }
              puVar1 = PTR_DAT_0606f378;
              uStack_48 = System_DateTime__op_Subtraction_4e951cc(uVar8,uVar14,0);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar2);
              }
              puVar4 = PTR_DAT_060748d0;
              puVar3 = PTR_DAT_060748c8;
              puVar2 = PTR_DAT_06074288;
              uVar8 = System_TimeSpan__get_TotalMilliseconds_4ec9b58(&uStack_48,0);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar8 = System_Math__Max_4eb3b58(0,uVar8,0);
              *(undefined8 *)(lVar6 + 0x18) = uVar8;
              uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
              System_Action_object____ctor_3688f8c(uVar8,lVar6,*(undefined8 *)puVar3,0);
              _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSpeedRace_2943ba0
                        (lVar10,*(undefined8 *)puVar4,uVar8);
              return;
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((bRam000000000646da2f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06074288,0);
        FUN_028c25b8(PTR_DAT_06072e90);
        FUN_028c25b8(PTR_DAT_06074810);
        FUN_028c25b8(PTR_DAT_0606f378);
        FUN_028c25b8(PTR_DAT_06072e88);
        FUN_028c25b8(PTR_DAT_06070ff8);
        FUN_028c25b8(PTR_DAT_060748b0);
        FUN_028c25b8(PTR_DAT_060748a8);
        FUN_028c25b8(PTR_DAT_060748b8);
        bRam000000000646da2f = 1;
      }
      uStack_48 = 0;
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass197_0___ctor_295ce68
                (lVar6,0);
      if ((*(long *)(lVar10 + 0x50) != 0) &&
         (lVar7 = System_Lazy_object___get_Value_34b5d60
                            (*(long *)(lVar10 + 0x50),*(undefined8 *)PTR_DAT_06074810),
         puVar2 = PTR_DAT_06072e88, lVar6 != 0)) {
        plVar13 = (long *)(lVar6 + 0x10);
        *plVar13 = lVar7;
        thunk_FUN_028d9024(plVar13,lVar7);
        if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
          uVar8 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                            (**(long **)(*(long *)puVar2 + 0xb8),0);
          if ((*plVar13 != 0) &&
             (lVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                                (*plVar13,0), puVar2 = PTR_DAT_06070ff8, lVar7 != 0)) {
            uVar14 = *(undefined8 *)(lVar7 + 0x10);
            if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_06072e90);
            }
            puVar1 = PTR_DAT_0606f378;
            uStack_48 = System_DateTime__op_Subtraction_4e951cc(uVar8,uVar14,0);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar2);
            }
            puVar4 = PTR_DAT_060748b8;
            puVar3 = PTR_DAT_060748b0;
            puVar2 = PTR_DAT_06074288;
            uVar8 = System_TimeSpan__get_TotalMilliseconds_4ec9b58(&uStack_48,0);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar8 = System_Math__Max_4eb3b58(0,uVar8,0);
            *(undefined8 *)(lVar6 + 0x18) = uVar8;
            uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            System_Action_object____ctor_3688f8c(uVar8,lVar6,*(undefined8 *)puVar3,0);
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSpeedRace_2943ba0
                      (lVar10,*(undefined8 *)puVar4,uVar8);
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

