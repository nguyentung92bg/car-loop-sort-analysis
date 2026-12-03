/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSpeedCupStageCompleted
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSpeedCupStageCompleted (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSpeedCupStageCompleted
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSpeedCupStageCompleted
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSpeedCupStageCompleted_2944420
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
  
  puVar2 = PTR_DAT_060748a8;
                    /* try { // try from 02a44428 to 02b44433 has its CatchHandler @ 02a444b4 */
                    /* try { // try from 02a44434 to 02b444c3 has its CatchHandler @ 02a44220 */
  if ((bRam000000000646da2f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074288);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06074810);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_06070ff8);
    FUN_028c25b8(PTR_DAT_060748b0);
    FUN_028c25b8(PTR_DAT_060748a8);
                    /* catch() { ... } // from try @ 02a44260 with catch @ 02a444b4
                       catch() { ... } // from try @ 02a442a4 with catch @ 02a444b4
                       catch() { ... } // from try @ 02a44364 with catch @ 02a444b4
                       catch() { ... } // from try @ 02a44428 with catch @ 02a444b4 */
    FUN_028c25b8(PTR_DAT_060748b8 /* "speed_cup_stage_completed" */);
                    /* catch() { ... } // from try @ 02a4428c with catch @ 02a444bc */
    bRam000000000646da2f = 1;
  }
                    /* catch() { ... } // from try @ 02a4458c with catch @ 02a444c4
                       catch() { ... } // from try @ 02a44604 with catch @ 02a444c4 */
  uStack_48 = 0;
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass197_0___ctor_295ce68
            (lVar5,0);
  if ((*(long *)(param_1 + 0x50) != 0) &&
     (lVar6 = System_Lazy_object___get_Value_34b5d60
                        (*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_06074810),
     puVar2 = PTR_DAT_06072e88, lVar5 != 0)) {
                    /* try { // try from 02a444fc to 02b44503 has its CatchHandler @ 02a44620 */
    plVar8 = (long *)(lVar5 + 0x10);
    *plVar8 = lVar6;
    thunk_FUN_028d9024(plVar8,lVar6);
                    /* try { // try from 02a4451c to 02b44527 has its CatchHandler @ 02a44628 */
    if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
      uVar7 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                        (**(long **)(*(long *)puVar2 + 0xb8),0);
                    /* try { // try from 02a44544 to 02b4458b has its CatchHandler @ 02a44620 */
      if ((*plVar8 != 0) &&
         (lVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                            (*plVar8,0), puVar2 = PTR_DAT_06070ff8, lVar6 != 0)) {
        uVar9 = *(undefined8 *)(lVar6 + 0x10);
        if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06072e90);
        }
        puVar1 = PTR_DAT_0606f378;
        uStack_48 = System_DateTime__op_Subtraction_4e951cc(uVar7,uVar9,0);
                    /* try { // try from 02a4458c to 02b445f7 has its CatchHandler @ 02a444c4 */
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        puVar4 = PTR_DAT_060748b8 /* "speed_cup_stage_completed" */;
        puVar3 = PTR_DAT_060748b0;
        puVar2 = PTR_DAT_06074288;
        uVar7 = System_TimeSpan__get_TotalMilliseconds_4ec9b58(&uStack_48,0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = System_Math__Max_4eb3b58(0,uVar7,0);
        *(undefined8 *)(lVar5 + 0x18) = uVar7;
        uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02a445f8 to 02b44603 has its CatchHandler @ 02a44620 */
                    /* try { // try from 02a44604 to 02b4462f has its CatchHandler @ 02a444c4 */
        System_Action_object____ctor_3688f8c(uVar7,lVar5,*(undefined8 *)puVar3,0);
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSpeedRace_2943ba0
                  (param_1,*(undefined8 *)puVar4,uVar7);
                    /* catch() { ... } // from try @ 02a444fc with catch @ 02a44620
                       catch() { ... } // from try @ 02a44544 with catch @ 02a44620
                       catch() { ... } // from try @ 02a445f8 with catch @ 02a44620 */
                    /* catch() { ... } // from try @ 02a4451c with catch @ 02a44628 */
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

