/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSeasonalPassProgress
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassProgress (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t amount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSeasonalPassProgress
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassProgress
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t amount, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassProgress_29424a0
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646da14 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_060744c8 /* "final_amount" */);
    FUN_028c25b8(PTR_DAT_06074738 /* "battle_pass_progress" */);
    FUN_028c25b8(PTR_DAT_060744d0 /* "amount" */);
    FUN_028c25b8(PTR_DAT_06074460 /* "event_id" */);
    bRam000000000646da14 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  lVar3 = ElephantSDK_Params__New_2dd9498(0);
  plVar4 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214
                             ();
  if (((plVar4 != (long *)0x0) &&
      (uVar5 = (**(code **)(*plVar4 + 600))(plVar4,*(undefined8 *)(*plVar4 + 0x260)), lVar3 != 0))
     && (lVar3 = ElephantSDK_Params__Set_2dd97e4(lVar3,*(undefined8 *)PTR_DAT_06074460 /* "event_id" */,uVar5,0),
        lVar3 != 0)) {
    lVar3 = ElephantSDK_Params__Set_2dd94e8(lVar3,*(undefined8 *)PTR_DAT_060744d0 /* "amount" */,param_2,0);
    lVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214();
    if (((lVar6 != 0) && (*(long *)(lVar6 + 0x20) != 0)) && (lVar3 != 0)) {
      uVar5 = ElephantSDK_Params__Set_2dd94e8
                        (lVar3,*(undefined8 *)PTR_DAT_060744c8 /* "final_amount" */,
                         *(undefined4 *)(*(long *)(lVar6 + 0x20) + 0x30),0);
      uVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                        ();
      uStack_28 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_28,uVar2,*(undefined8 *)PTR_DAT_0606d978);
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                (param_1,*(undefined8 *)PTR_DAT_06074738 /* "battle_pass_progress" */,uVar5,uStack_28);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

