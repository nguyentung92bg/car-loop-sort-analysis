/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCoinRushStageCompleted
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCoinRushStageCompleted (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t stageIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogCoinRushStageCompleted
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCoinRushStageCompleted
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t stageIndex, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCoinRushStageCompleted_293d798
               (long param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646d9e0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743c8);
    FUN_028c25b8(PTR_DAT_060743d0);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060743d8);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06074410 /* "treasure_craze_step_unlocked" */);
    FUN_028c25b8(PTR_DAT_06074418 /* "step" */);
    FUN_028c25b8(PTR_DAT_060743e0 /* "treasure_craze_id" */);
    FUN_028c25b8(PTR_DAT_060743e8 /* "segment_name" */);
    bRam000000000646d9e0 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  lVar3 = ElephantSDK_Params__New_2dd9498(0);
  puVar1 = PTR_DAT_060743d8;
  if (((*(long *)(param_1 + 0x48) != 0) &&
      (plVar4 = (long *)System_Lazy_object___get_Value_34b5d60
                                  (*(long *)(param_1 + 0x48),*(undefined8 *)PTR_DAT_060743d8),
      plVar4 != (long *)0x0)) &&
     (uVar5 = (**(code **)(*plVar4 + 600))(plVar4,*(undefined8 *)(*plVar4 + 0x260)), lVar3 != 0)) {
    lVar3 = ElephantSDK_Params__Set_2dd97e4(lVar3,*(undefined8 *)PTR_DAT_060743e0 /* "treasure_craze_id" */,uVar5,0);
    if ((((*(long *)(param_1 + 0x48) != 0) &&
         (lVar6 = System_Lazy_object___get_Value_34b5d60
                            (*(long *)(param_1 + 0x48),*(undefined8 *)puVar1), lVar6 != 0)) &&
        ((*(long *)(lVar6 + 0x20) != 0 &&
         ((lVar6 = *(long *)(*(long *)(lVar6 + 0x20) + 0x40), lVar6 != 0 && (lVar3 != 0)))))) &&
       (lVar3 = ElephantSDK_Params__Set_2dd97e4
                          (lVar3,*(undefined8 *)PTR_DAT_060743e8 /* "segment_name" */,*(undefined8 *)(lVar6 + 0x60),0),
       lVar3 != 0)) {
      uVar5 = ElephantSDK_Params__Set_2dd94e8(lVar3,*(undefined8 *)PTR_DAT_06074418 /* "step" */,param_2 + 1,0);
      uVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                        ();
      uStack_28 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_28,uVar2,*(undefined8 *)PTR_DAT_0606d978);
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                (param_1,*(undefined8 *)PTR_DAT_06074410 /* "treasure_craze_step_unlocked" */,uVar5,uStack_28);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

