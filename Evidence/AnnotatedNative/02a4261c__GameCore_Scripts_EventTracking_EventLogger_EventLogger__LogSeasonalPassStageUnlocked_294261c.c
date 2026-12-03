/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSeasonalPassStageUnlocked
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassStageUnlocked (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t unlockedStage, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogSeasonalPassStageUnlocked
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassStageUnlocked
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t unlockedStage, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassStageUnlocked_294261c
               (undefined8 param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646da15 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074718);
    FUN_028c25b8(PTR_DAT_06074720);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06074740 /* "battle_pass_step_unlocked" */);
    FUN_028c25b8(PTR_DAT_06074418 /* "step" */);
    FUN_028c25b8(PTR_DAT_06074460 /* "event_id" */);
    bRam000000000646da15 = 1;
  }
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  lVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214();
  if (((lVar5 != 0) && (*(long *)(lVar5 + 0x20) != 0)) &&
     (lVar5 = *(long *)(*(long *)(lVar5 + 0x20) + 0x40), lVar5 != 0)) {
    iVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                      (lVar5,0);
    iVar1 = param_2 + -1;
    if (iVar3 <= param_2 + -1) {
      iVar1 = iVar3;
    }
    lVar5 = ElephantSDK_Params__New_2dd9498(0);
    plVar6 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214
                               ();
    if (((plVar6 != (long *)0x0) &&
        (uVar7 = (**(code **)(*plVar6 + 600))(plVar6,*(undefined8 *)(*plVar6 + 0x260)), lVar5 != 0))
       && (lVar5 = ElephantSDK_Params__Set_2dd97e4(lVar5,*(undefined8 *)PTR_DAT_06074460 /* "event_id" */,uVar7,0),
          lVar5 != 0)) {
      uVar7 = ElephantSDK_Params__Set_2dd94e8(lVar5,*(undefined8 *)PTR_DAT_06074418 /* "step" */,iVar1,0);
      uVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                        ();
      uStack_28 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_28,uVar4,*(undefined8 *)PTR_DAT_0606d978);
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                (param_1,*(undefined8 *)PTR_DAT_06074740 /* "battle_pass_step_unlocked" */,uVar7,uStack_28);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

