/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogStreakPathStageCompleted
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPathStageCompleted (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t prevStepNo, int32_t segment, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogStreakPathStageCompleted
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPathStageCompleted
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t prevStepNo, int32_t
   segment, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPathStageCompleted_2945490
               (undefined8 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uStack_28;
  
  if ((bRam000000000646da37 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06074948 /* "stage" */);
    FUN_028c25b8(PTR_DAT_06074958 /* "streak_tower_stage_completed" */);
    FUN_028c25b8(PTR_DAT_06074460 /* "event_id" */);
    FUN_028c25b8(PTR_DAT_060744b8 /* "level_win_count" */);
    FUN_028c25b8(PTR_DAT_06074900 /* "segment" */);
    bRam000000000646da37 = 1;
  }
  plVar3 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                             (param_1);
  if (plVar3 != (long *)0x0) {
    iVar1 = (**(code **)(*plVar3 + 0x278))(plVar3,*(undefined8 *)(*plVar3 + 0x280));
                    /* try { // try from 02a4552c to 02b45537 has its CatchHandler @ 02a4554c */
    if (iVar1 <= param_2) {
      return;
    }
    lVar4 = ElephantSDK_Params__New_2dd9498(0);
    plVar3 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                               (param_1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a4552c with catch @ 02a4554c
                        */
                    /* try { // try from 02a4557c to 02b45663 has its CatchHandler @ 02a4557c
                       catch(type#1 @ 00000000) { ... } // from try @ 02a4557c with catch @ 02a4557c
                        */
    if (((plVar3 != (long *)0x0) &&
        (uVar5 = (**(code **)(*plVar3 + 600))(plVar3,*(undefined8 *)(*plVar3 + 0x260)), lVar4 != 0))
       && (lVar4 = ElephantSDK_Params__Set_2dd97e4(lVar4,*(undefined8 *)PTR_DAT_06074460 /* "event_id" */,uVar5,0),
          lVar4 != 0)) {
      lVar4 = ElephantSDK_Params__Set_2dd94e8(lVar4,*(undefined8 *)PTR_DAT_06074900 /* "segment" */,param_3,0);
      lVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                        (param_1);
      if (((lVar6 != 0) && (*(long *)(lVar6 + 0x20) != 0)) && (lVar4 != 0)) {
        lVar4 = ElephantSDK_Params__Set_2dd94e8
                          (lVar4,*(undefined8 *)PTR_DAT_06074948 /* "stage" */,
                           *(undefined4 *)(*(long *)(lVar6 + 0x20) + 0x50),0);
        lVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_StreakPath_294494c
                          (param_1);
        if (((lVar6 != 0) && (*(long *)(lVar6 + 0x20) != 0)) && (lVar4 != 0)) {
          uVar5 = ElephantSDK_Params__Set_2dd94e8
                            (lVar4,*(undefined8 *)PTR_DAT_060744b8 /* "level_win_count" */,
                             *(undefined4 *)(*(long *)(lVar6 + 0x20) + 0x68),0);
          uVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                            ();
          uStack_28 = 0;
          System_Nullable_int____ctor_37d569c(&uStack_28,uVar2,*(undefined8 *)PTR_DAT_0606d978);
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                    (param_1,*(undefined8 *)PTR_DAT_06074958 /* "streak_tower_stage_completed" */,uVar5,uStack_28);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

